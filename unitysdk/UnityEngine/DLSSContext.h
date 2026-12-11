#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_DLSSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15066BE0)

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSContext_TypeDefinitionIndex = 52365;

	class DLSSContext : public ::System::Object
	{
	public:
		::System::UInt32 slotIndex; // 0x10

		::System::Void _ctor(::System::UInt32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_DLSSCONTEXT__CTOR_OFFSET))(this, ECA37EE6E340211F);
		}
	};
}
