#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EmergencySwitchType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Localization { class TextMapID; }

#define MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA466720)
#define MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP_INVOKE_OFFSET UNITYSDK_OFFSET(0xA4665B0)
#define MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA466690)
#define MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4665A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowEmergencySwitchTip_TypeDefinitionIndex = 24966;

	class ShowEmergencySwitchTip : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::EmergencySwitchType switchType; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapID* textMapID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWEMERGENCYSWITCHTIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
