#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/JSONNode_Enumerator.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class Object; }

#define MIHOYO_SDK_JSONNODE_VALUEENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x13D834F0)
#define MIHOYO_SDK_JSONNODE_VALUEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13D833B0)
#define MIHOYO_SDK_JSONNODE_VALUEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13D83400)
#define MIHOYO_SDK_JSONNODE_VALUEENUMERATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D83350)
#define MIHOYO_SDK_JSONNODE_VALUEENUMERATOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D82D20)
#define MIHOYO_SDK_JSONNODE_VALUEENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13D83310)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int JSONNode_ValueEnumerator_TypeDefinitionIndex = 43547;

	struct alignas(4) JSONNode_ValueEnumerator
	{
		::MiHoYo::SDK::JSONNode_Enumerator m_Enumerator; // 0x10

		::System::Void _ctor(::System::Object* A5E1555C8BBE6AB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JSONNODE_VALUEENUMERATOR__CTOR_OFFSET))(this, A5E1555C8BBE6AB9);
		}

		::System::Void _ctor_1(::System::Object* E1B304EB587AF49E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JSONNODE_VALUEENUMERATOR__CTOR_1_OFFSET))(this, E1B304EB587AF49E);
		}

		::System::Void _ctor_2(::MiHoYo::SDK::JSONNode_Enumerator B0DD84640F4D0C73)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode_Enumerator))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JSONNODE_VALUEENUMERATOR__CTOR_2_OFFSET))(this, B0DD84640F4D0C73);
		}

		::MiHoYo::SDK::JSONNode* get_Current()
		{
			return ((::MiHoYo::SDK::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JSONNODE_VALUEENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JSONNODE_VALUEENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		/*
		::MiHoYo::SDK::JSONNode_ValueEnumerator GetEnumerator()
		{
			return ((::MiHoYo::SDK::JSONNode_ValueEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JSONNODE_VALUEENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/
	};
}
