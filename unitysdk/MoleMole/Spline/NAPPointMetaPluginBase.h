#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase_Point.h"
#include "unitysdk/KMMCIJBEOMM.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1C476F00)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_GET_INSPECTORDEBUG_OFFSET UNITYSDK_OFFSET(0x1C476EF0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1C476EB0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C476FB0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1C477050)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_TRIGGER_OFFSET UNITYSDK_OFFSET(0x1C476F50)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C477000)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPPointMetaPluginBase_TypeDefinitionIndex = 92521;

	class NAPPointMetaPluginBase : public ::FluffyUnderware::Curvy::CurvyMetadataBase_Point
	{
	public:
		::System::Boolean _hasSerialized; // 0x50
		::System::Byte _padding0[0x3];
		::KMMCIJBEOMM Direction; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_InspectorDebug()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_GET_INSPECTORDEBUG_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_AWAKE_OFFSET))(this);
		}

		::System::Void Trigger(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_TRIGGER_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGINBASE_MJANMCIGDEN_OFFSET))(this);
		}
	};
}
