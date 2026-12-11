#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMCREATURETANKEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AA500)
#define PROTO_ITEMCREATURETANKEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70AA520)
#define PROTO_ITEMCREATURETANKEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x70AA530)

namespace Proto
{
	inline static constexpr unsigned int ItemCreatureTankExtension___c_TypeDefinitionIndex = 35715;

	class ItemCreatureTankExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemCreatureTankExtension___c_TypeDefinitionIndex)->GetStaticField(0x1C620, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
