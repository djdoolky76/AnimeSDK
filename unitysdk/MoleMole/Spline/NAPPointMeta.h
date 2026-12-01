#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase_Point.h"
#include "unitysdk/KMMCIJBEOMM.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvySplineEventArgs; }
namespace FluffyUnderware::Curvy { class NearestSplinePointHelper; }
namespace MoleMole::DataStructures::Common { class Comment; }
namespace MoleMole::DataStructures::Common { class OptionalColor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MonoBehaviour; }

#define MOLEMOLE_SPLINE_NAPPOINTMETA_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1AD72380)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_AWAKE_OFFSET UNITYSDK_OFFSET(0x1AD717D0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_FDKOJLDNGBN_OFFSET UNITYSDK_OFFSET(0x1AD71E90)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD71BC0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_GCOECDBNOOG_OFFSET UNITYSDK_OFFSET(0x1AD724F0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_GETUNIQUENAME_OFFSET UNITYSDK_OFFSET(0x1AD71790)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1AD71780)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD71AC0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1AD72540)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1AD72510)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_MNLPFLKHAHC_OFFSET UNITYSDK_OFFSET(0x1AD723A0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_NFEFBDIOJGM_OFFSET UNITYSDK_OFFSET(0x1AD724E0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1AD72060)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1AD71CC0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD719E0)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD71900)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD71820)
#define MOLEMOLE_SPLINE_NAPPOINTMETA_PIKMJGJLMPD_OFFSET UNITYSDK_OFFSET(0x1AD72520)
#define MOLEMOLE_SPLINE_NAPPOINTMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD72230)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPPointMeta_TypeDefinitionIndex = 92318;

	class NAPPointMeta : public ::FluffyUnderware::Curvy::CurvyMetadataBase_Point
	{
	public:
		::System::String* _tag; // 0x50
		::System::Boolean _hasSerialized; // 0x58
		::System::Byte _padding0[0x3];
		::KMMCIJBEOMM Direction; // 0x5C
		::System::String* UniqueName; // 0x60
		::MoleMole::DataStructures::Common::Comment* Comment; // 0x68
		::MoleMole::DataStructures::Common::OptionalColor* DebugColor; // 0x70
		::FluffyUnderware::Curvy::NearestSplinePointHelper* OADGHACMJKM; // 0x78
		::System::Boolean LJAJAHBGJMN; // 0x80
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector3 KMHKCHGGEOM; // 0x84
		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* LDIGKMILJLD; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA__CTOR_OFFSET))(this);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_GET_TAG_OFFSET))(this);
		}

		::System::String* GetUniqueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_GETUNIQUENAME_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_AWAKE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void OnFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_ONFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void ManualUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_MANUALUPDATE_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_ONDISABLE_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* MNLPFLKHAHC()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_MNLPFLKHAHC_OFFSET))(this);
		}

		::System::String* NFEFBDIOJGM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_NFEFBDIOJGM_OFFSET))(this);
		}

		::System::Void FDKOJLDNGBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_FDKOJLDNGBN_OFFSET))(this);
		}

		::System::Void GCOECDBNOOG(::FluffyUnderware::Curvy::CurvySplineEventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySplineEventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_GCOECDBNOOG_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void PIKMJGJLMPD(::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_PIKMJGJLMPD_OFFSET))(this, FAMHCMKDHNF);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETA_MBBEMCLONGF_OFFSET))(this);
		}
	};
}
