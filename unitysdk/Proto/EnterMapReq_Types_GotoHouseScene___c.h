#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x708A670)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x708A6B0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x708A6C0)

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_Types_GotoHouseScene___c_TypeDefinitionIndex = 35650;

	class EnterMapReq_Types_GotoHouseScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnterMapReq_Types_GotoHouseScene___c_TypeDefinitionIndex)->GetStaticField(0x1C000, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
