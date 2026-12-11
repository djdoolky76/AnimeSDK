#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERFRIENDINTERACTIONCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA583AA0)
#define HYGPROTOTOOL_CONDITION_PLAYERFRIENDINTERACTIONCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA583AE0)
#define HYGPROTOTOOL_CONDITION_PLAYERFRIENDINTERACTIONCOUNTEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xA583AF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerFriendInteractionCountExtension___c_TypeDefinitionIndex = 25389;

	class PlayerFriendInteractionCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerFriendInteractionCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xA480, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERFRIENDINTERACTIONCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERFRIENDINTERACTIONCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERFRIENDINTERACTIONCOUNTEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
