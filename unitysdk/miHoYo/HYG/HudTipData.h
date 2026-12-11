#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HudTipShowMode.h"

class EDCCBE0399DB34A3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HUDTIPDATA_ISSAMECONTENT_OFFSET UNITYSDK_OFFSET(0xA00E1F0)
#define MIHOYO_HYG_HUDTIPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA00E1E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HudTipData_TypeDefinitionIndex = 23679;

	class HudTipData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* SceneIds; // 0x10
		::System::String* TextID; // 0x18
		::EDCCBE0399DB34A3* Round; // 0x20
		::System::String* Icon; // 0x28
		::System::UInt64 BeginTime; // 0x30
		::System::UInt32 ClientId; // 0x38
		::miHoYo::HYG::HudTipShowMode ShowMode; // 0x3C
		::System::UInt32 ShowDuration; // 0x40
		::System::UInt32 Priority; // 0x44
		::System::UInt64 TargetTime; // 0x48
		::System::Boolean ShowCountdown; // 0x50
		::System::Byte _padding0[0x3];
		::System::UInt32 ActivityId; // 0x54
		::System::UInt32 HideDuration; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDTIPDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSameContent(::miHoYo::HYG::HudTipData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HudTipData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HUDTIPDATA_ISSAMECONTENT_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
