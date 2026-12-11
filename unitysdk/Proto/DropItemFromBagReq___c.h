#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DROPITEMFROMBAGREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6824D90)
#define PROTO_DROPITEMFROMBAGREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6824DD0)
#define PROTO_DROPITEMFROMBAGREQ___C___CCTOR_B__80_0_OFFSET UNITYSDK_OFFSET(0x6824DE0)

namespace Proto
{
	inline static constexpr unsigned int DropItemFromBagReq___c_TypeDefinitionIndex = 26723;

	class DropItemFromBagReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DropItemFromBagReq___c_TypeDefinitionIndex)->GetStaticField(0x16FB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__80_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ___C___CCTOR_B__80_0_OFFSET))(this);
		}
	};
}
