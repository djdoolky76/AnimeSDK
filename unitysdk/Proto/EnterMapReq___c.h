#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTERMAPREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x708C4C0)
#define PROTO_ENTERMAPREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x708C500)
#define PROTO_ENTERMAPREQ___C___CCTOR_B__89_0_OFFSET UNITYSDK_OFFSET(0x708C510)

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq___c_TypeDefinitionIndex = 35661;

	class EnterMapReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnterMapReq___c_TypeDefinitionIndex)->GetStaticField(0x1BFF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__89_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ___C___CCTOR_B__89_0_OFFSET))(this);
		}
	};
}
