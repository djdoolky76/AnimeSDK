#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0x89DFA70)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89DF950)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x89DF940)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0x89DFA60)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagLLMAIBehaviourConfig_TypeDefinitionIndex = 20110;

	class TagLLMAIBehaviourConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::System::UInt32 webid; // 0x10
		::System::Boolean send; // 0x14
		::System::Byte _padding0[0x3];
		::System::String* desc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGLLMAIBEHAVIOURCONFIG_GETLIMITEDCATEGORY_OFFSET))(this);
		}
	};
}
