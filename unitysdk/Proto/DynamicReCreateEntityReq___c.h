#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DYNAMICRECREATEENTITYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0B2300)
#define PROTO_DYNAMICRECREATEENTITYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B2340)
#define PROTO_DYNAMICRECREATEENTITYREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0xB0B2350)

namespace Proto
{
	inline static constexpr unsigned int DynamicReCreateEntityReq___c_TypeDefinitionIndex = 6185;

	class DynamicReCreateEntityReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicReCreateEntityReq___c_TypeDefinitionIndex)->GetStaticField(0xBAB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
