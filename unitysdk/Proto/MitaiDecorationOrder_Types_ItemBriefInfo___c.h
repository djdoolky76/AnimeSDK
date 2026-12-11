#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A8BF0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68A8C10)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x68A8C20)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_ItemBriefInfo___c_TypeDefinitionIndex = 31923;

	class MitaiDecorationOrder_Types_ItemBriefInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_ItemBriefInfo___c_TypeDefinitionIndex)->GetStaticField(0x17668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
