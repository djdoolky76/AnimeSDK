#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDVISITRESULTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D587E0)
#define PROTO_FRIENDVISITRESULTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D58820)
#define PROTO_FRIENDVISITRESULTNOTIFY___C___CCTOR_B__60_0_OFFSET UNITYSDK_OFFSET(0x7D58830)

namespace Proto
{
	inline static constexpr unsigned int FriendVisitResultNotify___c_TypeDefinitionIndex = 39001;

	class FriendVisitResultNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendVisitResultNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F5D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__60_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY___C___CCTOR_B__60_0_OFFSET))(this);
		}
	};
}
