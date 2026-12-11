#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD6D520)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBD6D540)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xBD6D550)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerChatCountExtension___c_TypeDefinitionIndex = 10666;

	class PlayerChatCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerChatCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xD180, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
