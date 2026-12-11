#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DYNAMICCREATEENTITYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C47960)
#define PROTO_DYNAMICCREATEENTITYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9C479A0)
#define PROTO_DYNAMICCREATEENTITYREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x9C479B0)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityReq___c_TypeDefinitionIndex = 22546;

	class DynamicCreateEntityReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityReq___c_TypeDefinitionIndex)->GetStaticField(0x9028, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
