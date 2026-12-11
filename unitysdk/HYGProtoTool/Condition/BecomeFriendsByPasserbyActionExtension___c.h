#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BECOMEFRIENDSBYPASSERBYACTIONEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB312BF0)
#define HYGPROTOTOOL_CONDITION_BECOMEFRIENDSBYPASSERBYACTIONEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB312C10)
#define HYGPROTOTOOL_CONDITION_BECOMEFRIENDSBYPASSERBYACTIONEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xB312C20)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BecomeFriendsByPasserbyActionExtension___c_TypeDefinitionIndex = 7128;

	class BecomeFriendsByPasserbyActionExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BecomeFriendsByPasserbyActionExtension___c_TypeDefinitionIndex)->GetStaticField(0xC1C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BECOMEFRIENDSBYPASSERBYACTIONEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BECOMEFRIENDSBYPASSERBYACTIONEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BECOMEFRIENDSBYPASSERBYACTIONEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
