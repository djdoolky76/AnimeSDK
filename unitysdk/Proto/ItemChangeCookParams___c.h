#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMCHANGECOOKPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BBED50)
#define PROTO_ITEMCHANGECOOKPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BBED90)
#define PROTO_ITEMCHANGECOOKPARAMS___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6BBEDA0)

namespace Proto
{
	inline static constexpr unsigned int ItemChangeCookParams___c_TypeDefinitionIndex = 33568;

	class ItemChangeCookParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeCookParams___c_TypeDefinitionIndex)->GetStaticField(0x19778, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGECOOKPARAMS___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
