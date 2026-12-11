#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Performance { class CreateFakeScene; }

#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB6579F0)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___C__DISPLAYCLASS6_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB657F30)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___C__DISPLAYCLASS6_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xB6583C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CreateFakeScene___c__DisplayClass6_0_TypeDefinitionIndex = 8345;

	class CreateFakeScene___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::Action* __9__1; // 0x18
		::miHoYo::HYG::Performance::CreateFakeScene* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___C__DISPLAYCLASS6_0__INVOKE_B__0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___C__DISPLAYCLASS6_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
