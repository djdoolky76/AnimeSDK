#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_SDK_MIHOYOSDK___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8423320)
#define MIHOYO_SDK_MIHOYOSDK___C__DISPLAYCLASS27_0__FETCHDIRECTWATERMARKIMAGEBYTES_B__0_OFFSET UNITYSDK_OFFSET(0x8423B60)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDK___c__DisplayClass27_0_TypeDefinitionIndex = 46348;

	class MiHoYoSDK___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::Il2CppArray<::System::Byte>*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDK___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _FetchDirectWatermarkImageBytes_b__0(::System::Int32 A315CCB7B9A70099, ::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDK___C__DISPLAYCLASS27_0__FETCHDIRECTWATERMARKIMAGEBYTES_B__0_OFFSET))(this, A315CCB7B9A70099, B8D498C47B287F78);
		}
	};
}
