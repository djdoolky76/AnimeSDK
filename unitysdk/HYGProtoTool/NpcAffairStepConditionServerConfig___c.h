#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCAFFAIRSTEPCONDITIONSERVERCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAFD0A60)
#define HYGPROTOTOOL_NPCAFFAIRSTEPCONDITIONSERVERCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAFD0AA0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPCONDITIONSERVERCONFIG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xAFD0AB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffairStepConditionServerConfig___c_TypeDefinitionIndex = 5787;

	class NpcAffairStepConditionServerConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepConditionServerConfig___c_TypeDefinitionIndex)->GetStaticField(0xB8E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPCONDITIONSERVERCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPCONDITIONSERVERCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPCONDITIONSERVERCONFIG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
