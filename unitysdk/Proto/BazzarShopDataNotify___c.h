#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BAZZARSHOPDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D99110)
#define PROTO_BAZZARSHOPDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D99130)
#define PROTO_BAZZARSHOPDATANOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7D99140)

namespace Proto
{
	inline static constexpr unsigned int BazzarShopDataNotify___c_TypeDefinitionIndex = 39150;

	class BazzarShopDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F548, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPDATANOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
