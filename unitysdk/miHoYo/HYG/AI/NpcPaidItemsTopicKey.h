#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicCategory.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB240250)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xB240230)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB2402B0)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB240100)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB240090)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcPaidItemsTopicKey_TypeDefinitionIndex = 6766;

	struct alignas(4) NpcPaidItemsTopicKey
	{
		::miHoYo::HYG::AI::NpcPaidItemsTopicCategory category; // 0x10
		::System::Int32 slot; // 0x14

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::AI::NpcPaidItemsTopicKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcPaidItemsTopicKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
