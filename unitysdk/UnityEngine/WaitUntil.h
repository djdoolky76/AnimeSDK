#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/CustomYieldInstruction.h"

namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_WAITUNTIL_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x1503D9B0)
#define UNITYENGINE_WAITUNTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1503D9A0)

namespace UnityEngine
{
	inline static constexpr unsigned int WaitUntil_TypeDefinitionIndex = 52087;

	class WaitUntil : public ::UnityEngine::CustomYieldInstruction
	{
	public:
		::System::Func_1<::System::Boolean>* m_Predicate; // 0x10

		::System::Void _ctor(::System::Func_1<::System::Boolean>* FC0AE0B88C06C2F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_WAITUNTIL__CTOR_OFFSET))(this, FC0AE0B88C06C2F9);
		}

		::System::Boolean get_keepWaiting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WAITUNTIL_GET_KEEPWAITING_OFFSET))(this);
		}
	};
}
