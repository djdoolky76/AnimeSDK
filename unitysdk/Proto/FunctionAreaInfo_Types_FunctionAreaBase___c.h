#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D1C6D0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D1C710)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D1C720)

namespace Proto
{
	inline static constexpr unsigned int FunctionAreaInfo_Types_FunctionAreaBase___c_TypeDefinitionIndex = 38835;

	class FunctionAreaInfo_Types_FunctionAreaBase___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaInfo_Types_FunctionAreaBase___c_TypeDefinitionIndex)->GetStaticField(0x1F1F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
