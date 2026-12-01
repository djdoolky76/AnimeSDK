#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Spline/NAPPointMetaPluginBase.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17277490)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x172774D0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x17277610)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17277510)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x172775B0)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NapPointMetaPlugin_CameraEffect_TypeDefinitionIndex = 50437;

	class NapPointMetaPlugin_CameraEffect : public ::MoleMole::Spline::NAPPointMetaPluginBase
	{
	public:
		::MoleMole::Config::ScreenEffectType ScreenEffectType; // 0x58
		::System::Byte _padding0[0x4];
		::System::String* Key; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_GET_NAME_OFFSET))(this);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void JMCBDJCNIEN(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERAEFFECT_JMCBDJCNIEN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
