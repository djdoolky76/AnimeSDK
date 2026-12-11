#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D2FAC0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP_INVOKE_OFFSET UNITYSDK_OFFSET(0x9D2F820)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP__CTOR_OFFSET UNITYSDK_OFFSET(0x9D2FA30)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D2FA20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_StandUp_TypeDefinitionIndex = 22843;

	class Avatar_StandUp : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20
		::System::Boolean immediately; // 0x28
		::System::Boolean waitUtilFinish; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
