#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Spline/NAPPointMetaPluginBase.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D929210)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D929250)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x1D9293B0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D929290)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D929350)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NapPointMetaPlugin_CameraStretch_TypeDefinitionIndex = 50108;

	class NapPointMetaPlugin_CameraStretch : public ::MoleMole::Spline::NAPPointMetaPluginBase
	{
	public:
		::System::String* Key; // 0x58
		::System::Boolean OverrideBlendSetting; // 0x60
		::System::Byte _padding0[0x3];
		::System::Single OverrideBlendDuration; // 0x64
		::System::String* OverrideBlendCurveKey; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_GET_NAME_OFFSET))(this);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void JMCBDJCNIEN(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_CAMERASTRETCH_JMCBDJCNIEN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
