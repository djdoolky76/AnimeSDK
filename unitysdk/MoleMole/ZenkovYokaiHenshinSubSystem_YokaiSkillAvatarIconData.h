#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovYokaiHenshinSubSystem_YokaiSkillAvatarIconData_TypeDefinitionIndex = 74046;

	struct alignas(8) ZenkovYokaiHenshinSubSystem_YokaiSkillAvatarIconData
	{
		::System::String* Tag; // 0x10
		::System::Int32 SkillItemId; // 0x18
	};
}
