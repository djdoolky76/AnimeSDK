#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Spline/NAPPointMetaPluginBase.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1B5B7000)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1B5B7040)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x1B5B71B0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B5B7080)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B7150)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NapPointMetaPlugin_CameraShake_TypeDefinitionIndex = 73323;

	class NapPointMetaPlugin_CameraShake : public ::MoleMole::Spline::NAPPointMetaPluginBase
	{
	public:
		::System::String* Key; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_GET_NAME_OFFSET))(this);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void JMCBDJCNIEN(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASHAKE_JMCBDJCNIEN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
