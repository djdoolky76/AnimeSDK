#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class FCJGEEGPFAC;

#define NPCCROWD_MONONPCCROWDENTITYRUNTIMEDEBUGGER_SETNPCENTITY_OFFSET UNITYSDK_OFFSET(0x15017370)
#define NPCCROWD_MONONPCCROWDENTITYRUNTIMEDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x150173C0)

namespace NPCCrowd
{
	inline static constexpr unsigned int MonoNPCCrowdEntityRuntimeDebugger_TypeDefinitionIndex = 50313;

	class MonoNPCCrowdEntityRuntimeDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 INVALID_ID = 0x0; // 0x0
		::FCJGEEGPFAC* entity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_MONONPCCROWDENTITYRUNTIMEDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void SetNPCEntity(::FCJGEEGPFAC* crowd)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_MONONPCCROWDENTITYRUNTIMEDEBUGGER_SETNPCENTITY_OFFSET))(this, crowd);
		}
	};
}
