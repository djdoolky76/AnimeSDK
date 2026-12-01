#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase_Zone.h"
#include "unitysdk/KMMCIJBEOMM.h"

namespace FluffyUnderware::Curvy { class CurvyMetadataBase_Point_Empty; }
namespace FluffyUnderware::Curvy { class NearestSplinePointHelper; }
namespace MoleMole::DataStructures::Common { class Comment; }
namespace MoleMole::DataStructures::Common { class OptionalColor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MonoBehaviour; }

#define MOLEMOLE_SPLINE_NAPZONEMETA_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1B5B6E90)
#define MOLEMOLE_SPLINE_NAPZONEMETA_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B5B66F0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5B6900)
#define MOLEMOLE_SPLINE_NAPZONEMETA_GETUNIQUENAME_OFFSET UNITYSDK_OFFSET(0x1B5B66B0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1B5B66A0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_IIKMBPIKLDL_OFFSET UNITYSDK_OFFSET(0x1B5B6FE0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x1B5B6CB0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_JJCCACMDPPL_1_OFFSET UNITYSDK_OFFSET(0x1B5B6D60)
#define MOLEMOLE_SPLINE_NAPZONEMETA_JJCCACMDPPL_OFFSET UNITYSDK_OFFSET(0x1B5B69D0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5B6880)
#define MOLEMOLE_SPLINE_NAPZONEMETA_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1B5B6D50)
#define MOLEMOLE_SPLINE_NAPZONEMETA_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1B5B6D40)
#define MOLEMOLE_SPLINE_NAPZONEMETA_NFEFBDIOJGM_OFFSET UNITYSDK_OFFSET(0x1B5B6FF0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_NKEHBNGPJCA_OFFSET UNITYSDK_OFFSET(0x1B5B6EA0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_ONAFTERCREATEZONEPOINT_OFFSET UNITYSDK_OFFSET(0x1B5B6AA0)
#define MOLEMOLE_SPLINE_NAPZONEMETA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1B5B6A50)
#define MOLEMOLE_SPLINE_NAPZONEMETA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B5B6970)
#define MOLEMOLE_SPLINE_NAPZONEMETA_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5B6840)
#define MOLEMOLE_SPLINE_NAPZONEMETA_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5B6800)
#define MOLEMOLE_SPLINE_NAPZONEMETA_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5B6740)
#define MOLEMOLE_SPLINE_NAPZONEMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B6AF0)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPZoneMeta_TypeDefinitionIndex = 79940;

	class NAPZoneMeta : public ::FluffyUnderware::Curvy::CurvyMetadataBase_Zone
	{
	public:
		::System::String* _tag; // 0x40
		::System::Boolean _hasSerialized; // 0x48
		::System::Byte _padding0[0x3];
		::KMMCIJBEOMM Direction; // 0x4C
		::System::String* UniqueName; // 0x50
		::MoleMole::DataStructures::Common::Comment* Comment; // 0x58
		::MoleMole::DataStructures::Common::OptionalColor* DebugColor; // 0x60
		::FluffyUnderware::Curvy::NearestSplinePointHelper* OADGHACMJKM; // 0x68
		::FluffyUnderware::Curvy::NearestSplinePointHelper* GNBCNLCBBFG; // 0x70
		::System::Boolean LJAJAHBGJMN; // 0x78
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* PCEIPGHHFFE; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA__CTOR_OFFSET))(this);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_GET_TAG_OFFSET))(this);
		}

		::System::String* GetUniqueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_GETUNIQUENAME_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_AWAKE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void OnFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ONFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void ManualUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_MANUALUPDATE_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnAfterCreateZonePoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ONAFTERCREATEZONEPOINT_OFFSET))(this);
		}

		::System::Void INACFCFOCIB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_INACFCFOCIB_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_MBBEMCLONGF_OFFSET))(this);
		}

		::System::Void JJCCACMDPPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_JJCCACMDPPL_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Void JJCCACMDPPL_1(::FluffyUnderware::Curvy::NearestSplinePointHelper* GGLGJJMDLLD, ::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* JOMFADIEDAC)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::NearestSplinePointHelper*, ::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_JJCCACMDPPL_1_OFFSET))(this, GGLGJJMDLLD, JOMFADIEDAC);
		}

		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* NKEHBNGPJCA()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_NKEHBNGPJCA_OFFSET))(this);
		}

		::System::Void IIKMBPIKLDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_IIKMBPIKLDL_OFFSET))(this);
		}

		::System::String* NFEFBDIOJGM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETA_NFEFBDIOJGM_OFFSET))(this);
		}
	};
}
