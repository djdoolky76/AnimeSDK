#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UILINEUPSELECTTESTROLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD4F780)

namespace MoleMole
{
	inline static constexpr unsigned int UILineupSelectTestRoleContext_TypeDefinitionIndex = 97044;

	class UILineupSelectTestRoleContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 avatarIndex; // 0x28
		::System::UInt32 avatarCount; // 0x2C
		::System::Boolean random; // 0x30
		::System::Boolean isIndex; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTTESTROLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
