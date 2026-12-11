#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDSORTFIELD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6502EB0)
#define PROTO_FRIENDSORTFIELD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6502EF0)
#define PROTO_FRIENDSORTFIELD___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x6502F00)

namespace Proto
{
	inline static constexpr unsigned int FriendSortField___c_TypeDefinitionIndex = 29995;

	class FriendSortField___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendSortField___c_TypeDefinitionIndex)->GetStaticField(0x14F08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
