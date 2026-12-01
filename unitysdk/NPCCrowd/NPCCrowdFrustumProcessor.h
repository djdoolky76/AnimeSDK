#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NPCCROWD_NPCCROWDFRUSTUMPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0xE5997A0)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdFrustumProcessor_TypeDefinitionIndex = 57914;

	class NPCCrowdFrustumProcessor : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMPROCESSOR__CTOR_OFFSET))(this);
		}
	};
}
