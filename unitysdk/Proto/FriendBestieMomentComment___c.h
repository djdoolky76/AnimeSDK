#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDBESTIEMOMENTCOMMENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63297D0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6329810)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6329820)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentComment___c_TypeDefinitionIndex = 29014;

	class FriendBestieMomentComment___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentComment___c_TypeDefinitionIndex)->GetStaticField(0x126D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
