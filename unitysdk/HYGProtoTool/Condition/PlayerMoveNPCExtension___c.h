#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5ABAC0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB5ABAE0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xB5ABAF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerMoveNPCExtension___c_TypeDefinitionIndex = 8039;

	class PlayerMoveNPCExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerMoveNPCExtension___c_TypeDefinitionIndex)->GetStaticField(0xC648, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
