#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E020C4EB8D4CF6D1;
namespace UnityEngine { class Transform; }

#define E020C4EB8D4CF6D1_B498EEA84C93133B_E62C06D9369789D5_OFFSET UNITYSDK_OFFSET(0x9BE7240)
#define E020C4EB8D4CF6D1_B498EEA84C93133B__CTOR_OFFSET UNITYSDK_OFFSET(0x9BCC060)

inline static constexpr unsigned int E020C4EB8D4CF6D1_B498EEA84C93133B_TypeDefinitionIndex = 22408;

class E020C4EB8D4CF6D1_B498EEA84C93133B : public ::System::Object
{
public:
	::Il2CppArray<::System::UInt32>* ED9DF422022A84E7; // 0x10
	::UnityEngine::Transform* EBA3A9003FBEF59F; // 0x18
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x20
	::System::Boolean EDD97412AE62EFDA; // 0x28
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_B498EEA84C93133B__CTOR_OFFSET))(this);
	}

	::System::Void E62C06D9369789D5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_B498EEA84C93133B_E62C06D9369789D5_OFFSET))(this);
	}
};
