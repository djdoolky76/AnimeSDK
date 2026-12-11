#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETPLAYERTOKENREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD4B60)
#define PROTO_GETPLAYERTOKENREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD4B80)
#define PROTO_GETPLAYERTOKENREQ___C___CCTOR_B__90_0_OFFSET UNITYSDK_OFFSET(0x7DD4B90)

namespace Proto
{
	inline static constexpr unsigned int GetPlayerTokenReq___c_TypeDefinitionIndex = 39309;

	class GetPlayerTokenReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetPlayerTokenReq___c_TypeDefinitionIndex)->GetStaticField(0x1F940, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__90_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ___C___CCTOR_B__90_0_OFFSET))(this);
		}
	};
}
