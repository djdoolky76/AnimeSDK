#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Spline/NAPPointMetaPluginBase.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13D45CC0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13D45D00)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x13D45E70)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13D45D40)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x13D45E10)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NapPointMetaPlugin_CameraZoom_TypeDefinitionIndex = 94621;

	class NapPointMetaPlugin_CameraZoom : public ::MoleMole::Spline::NAPPointMetaPluginBase
	{
	public:
		::System::String* Key; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_GET_NAME_OFFSET))(this);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void JMCBDJCNIEN(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAZOOM_JMCBDJCNIEN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
