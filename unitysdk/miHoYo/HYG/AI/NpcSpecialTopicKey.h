#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicGroupId.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xABB9740)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xABB96E0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xABB9970)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xABB97D0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICKEY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xABB9760)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicKey_TypeDefinitionIndex = 4431;

	struct alignas(4) NpcSpecialTopicKey
	{
		::miHoYo::HYG::AI::NpcSpecialTopicGroupId group; // 0x10
		::System::Int32 slot; // 0x14

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::AI::NpcSpecialTopicKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICKEY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
