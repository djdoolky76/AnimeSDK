#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFPNGHELN.h"
#include "unitysdk/MoleMole/Spline/NAPPointMetaPluginBase.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1C477BB0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1C477BF0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x1C477D70)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C477C30)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C477D20)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NapPointMetaPlugin_ZipLine_TypeDefinitionIndex = 75280;

	class NapPointMetaPlugin_ZipLine : public ::MoleMole::Spline::NAPPointMetaPluginBase
	{
	public:
		::LGMFPNGHELN ControlType; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET))(this);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void JMCBDJCNIEN(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_ZIPLINE_JMCBDJCNIEN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
