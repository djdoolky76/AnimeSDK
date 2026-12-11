#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDEDITMOMENTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D73F40)
#define PROTO_FRIENDEDITMOMENTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D73F80)
#define PROTO_FRIENDEDITMOMENTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6D73F90)

namespace Proto
{
	inline static constexpr unsigned int FriendEditMomentRsp___c_TypeDefinitionIndex = 26785;

	class FriendEditMomentRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendEditMomentRsp___c_TypeDefinitionIndex)->GetStaticField(0x1ADA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
