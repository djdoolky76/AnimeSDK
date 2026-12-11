#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68AB250)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68AB290)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x68AB2A0)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_FinishState___c_TypeDefinitionIndex = 31931;

	class MitaiDecorationOrder_Types_FinishState___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_FinishState___c_TypeDefinitionIndex)->GetStaticField(0x17648, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
