#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase_Zone.h"
#include "unitysdk/KMMCIJBEOMM.h"

class NJGGLHGOIOM;
namespace FluffyUnderware::Curvy { class CurvyMetadataBase_Point_Empty; }
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x14815060)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_DADAJLCMBHF_OFFSET UNITYSDK_OFFSET(0x14815280)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x14815110)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x148151C0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_EGEBMNHFHDI_OFFSET UNITYSDK_OFFSET(0x14815260)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_ENTER_OFFSET UNITYSDK_OFFSET(0x148150B0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_EXIT_OFFSET UNITYSDK_OFFSET(0x14815160)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x14814E90)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_INSPECTORDEBUG_OFFSET UNITYSDK_OFFSET(0x14814CA0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14814C60)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_POINTOWNER_OFFSET UNITYSDK_OFFSET(0x14814CB0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0x14814CC0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x14815270)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x14815210)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPZoneMetaPluginBase_TypeDefinitionIndex = 81641;

	class NAPZoneMetaPluginBase : public ::FluffyUnderware::Curvy::CurvyMetadataBase_Zone
	{
	public:
		::System::Boolean _hasSerialized; // 0x40
		::System::Byte _padding0[0x3];
		::KMMCIJBEOMM Direction; // 0x44
		::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* EAOACMMHCJC; // 0x48
		::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* IKGKFEJKGIB; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_InspectorDebug()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_INSPECTORDEBUG_OFFSET))(this);
		}

		::System::Boolean get_PointOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_POINTOWNER_OFFSET))(this);
		}

		::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* get_StartPoint()
		{
			return ((::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_STARTPOINT_OFFSET))(this);
		}

		::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* get_EndPoint()
		{
			return ((::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_AWAKE_OFFSET))(this);
		}

		::System::Void Enter(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_ENTER_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void DFPLNBCEOLB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_DFPLNBCEOLB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void Exit(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_EXIT_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void DMNIOLOFGJL(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_DMNIOLOFGJL_OFFSET))(this, FBGPAJMPGOK);
		}

		::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* EGEBMNHFHDI()
		{
			return ((::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_EGEBMNHFHDI_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_MJANMCIGDEN_OFFSET))(this);
		}

		::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty* DADAJLCMBHF()
		{
			return ((::FluffyUnderware::Curvy::CurvyMetadataBase_Point_Empty*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGINBASE_DADAJLCMBHF_OFFSET))(this);
		}
	};
}
