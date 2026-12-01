#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class AsyncOperation; }

#define FOUNDATION_COROUTINE_COROUTINEMANAGER___C__DISPLAYCLASS130_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1EED7A80)
#define FOUNDATION_COROUTINE_COROUTINEMANAGER___C__DISPLAYCLASS130_0__WAITUNTILDONE_B__0_OFFSET UNITYSDK_OFFSET(0x1EED7A90)

namespace Foundation::Coroutine
{
	inline static constexpr unsigned int CoroutineManager___c__DisplayClass130_0_TypeDefinitionIndex = 8438;

	class CoroutineManager___c__DisplayClass130_0 : public ::System::Object
	{
	public:
		::UnityEngine::AsyncOperation* operation; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_COROUTINE_COROUTINEMANAGER___C__DISPLAYCLASS130_0__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* _WaitUntilDone_b__0(::System::Collections::Generic::IEnumerator_1<::System::Single>* input, ::Foundation::Coroutine::CoroutineHandle tag)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Collections::Generic::IEnumerator_1<::System::Single>*, ::Foundation::Coroutine::CoroutineHandle))((::PBYTE)hIl2Cpp + FOUNDATION_COROUTINE_COROUTINEMANAGER___C__DISPLAYCLASS130_0__WAITUNTILDONE_B__0_OFFSET))(this, input, tag);
		}
	};
}
