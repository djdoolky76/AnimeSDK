#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDHISTORYSUMMARY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7434060)
#define PROTO_FRIENDHISTORYSUMMARY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7434080)
#define PROTO_FRIENDHISTORYSUMMARY___C___CCTOR_B__97_0_OFFSET UNITYSDK_OFFSET(0x7434090)

namespace Proto
{
	inline static constexpr unsigned int FriendHistorySummary___c_TypeDefinitionIndex = 37412;

	class FriendHistorySummary___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendHistorySummary___c_TypeDefinitionIndex)->GetStaticField(0x1E060, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDHISTORYSUMMARY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDHISTORYSUMMARY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__97_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDHISTORYSUMMARY___C___CCTOR_B__97_0_OFFSET))(this);
		}
	};
}
