#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DYNAMICCREATEENTITYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB4BE80)
#define PROTO_DYNAMICCREATEENTITYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCB4BEC0)
#define PROTO_DYNAMICCREATEENTITYRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0xCB4BED0)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityRsp___c_TypeDefinitionIndex = 15454;

	class DynamicCreateEntityRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityRsp___c_TypeDefinitionIndex)->GetStaticField(0x10050, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
