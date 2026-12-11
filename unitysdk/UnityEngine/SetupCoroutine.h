#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }

#define UNITYENGINE_SETUPCOROUTINE_INVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x150A1CA0)
#define UNITYENGINE_SETUPCOROUTINE_INVOKEMOVENEXT_OFFSET UNITYSDK_OFFSET(0x150A1D90)

namespace UnityEngine
{
	inline static constexpr unsigned int SetupCoroutine_TypeDefinitionIndex = 52905;

	class SetupCoroutine : public ::System::Object
	{
	public:
		static ::System::Object* InvokeMember(::System::Object* F1970784717457B3, ::System::String* E72BDBB74FF9E4A2, ::System::Object* E9F4670E528A9D98)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_SETUPCOROUTINE_INVOKEMEMBER_OFFSET))(F1970784717457B3, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		static ::System::Void InvokeMoveNext(::System::Collections::IEnumerator* EEE233DF2B159D6B, ::System::IntPtr F3C6A6EC735691D6)
		{
			return ((::System::Void(*)(::System::Collections::IEnumerator*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_SETUPCOROUTINE_INVOKEMOVENEXT_OFFSET))(EEE233DF2B159D6B, F3C6A6EC735691D6);
		}
	};
}
