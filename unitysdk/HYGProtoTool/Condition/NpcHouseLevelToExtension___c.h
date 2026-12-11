#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCHOUSELEVELTOEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA797B0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSELEVELTOEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCA797D0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSELEVELTOEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xCA797E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcHouseLevelToExtension___c_TypeDefinitionIndex = 1539;

	class NpcHouseLevelToExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseLevelToExtension___c_TypeDefinitionIndex)->GetStaticField(0xFF68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSELEVELTOEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSELEVELTOEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSELEVELTOEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
