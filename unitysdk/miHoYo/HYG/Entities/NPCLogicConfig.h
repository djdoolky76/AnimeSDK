#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_NPCLOGICCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xACD9DC0)
#define MIHOYO_HYG_ENTITIES_NPCLOGICCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xACD9D90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCLogicConfig_TypeDefinitionIndex = 4894;

	class NPCLogicConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Entities::NPCLogicConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Entities::NPCLogicConfig**)Il2CppClass::FromTypeDefinitionIndex(NPCLogicConfig_TypeDefinitionIndex)->GetStaticField(0xB248, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* npclogicsettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::NPCLogicConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Entities::NPCLogicConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}
