#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A80B0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68A80D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x68A80E0)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_EvalScore___c_TypeDefinitionIndex = 31921;

	class MitaiDecorationOrder_Types_EvalScore___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_EvalScore___c_TypeDefinitionIndex)->GetStaticField(0x17638, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
