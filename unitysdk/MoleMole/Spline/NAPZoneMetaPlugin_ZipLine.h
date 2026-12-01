#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Spline/NAPZoneMetaPluginBase.h"

class NJGGLHGOIOM;
namespace MoleMole::Config::ZipLine { class OptionalMoveDirectionType; }
namespace MoleMole::DataStructures::Common { class OptionalFloat; }
namespace MoleMole::DataStructures::Common { class OptionalVector2; }
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x1AD72990)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x1AD72AC0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1AD72910)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1AD72950)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_HHNLOAKIPGB_OFFSET UNITYSDK_OFFSET(0x1AD72D80)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x1AD72CF0)
#define MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD72BE0)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPZoneMetaPlugin_ZipLine_TypeDefinitionIndex = 76691;

	class NAPZoneMetaPlugin_ZipLine : public ::MoleMole::Spline::NAPZoneMetaPluginBase
	{
	public:
		::System::Boolean InValid; // 0x58
		::System::Byte _padding0[0x7];
		::MoleMole::Config::ZipLine::OptionalMoveDirectionType* MoveDirection; // 0x60
		::MoleMole::DataStructures::Common::OptionalVector2* SpeedRange; // 0x68
		::MoleMole::DataStructures::Common::OptionalFloat* BaseSpeed; // 0x70
		::System::Boolean MuteEnter; // 0x78
		::System::Boolean MuteSwitch; // 0x79
		::System::Boolean MuteTurnBack; // 0x7A
		::System::Boolean MuteExit; // 0x7B
		::System::Boolean ResumeGroupStreaming; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_GET_NAME_OFFSET))(this);
		}

		::System::Void DFPLNBCEOLB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_DFPLNBCEOLB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void DMNIOLOFGJL(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_DMNIOLOFGJL_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void IKJKOKLHINL(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_IKJKOKLHINL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HHNLOAKIPGB(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPZONEMETAPLUGIN_ZIPLINE_HHNLOAKIPGB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
