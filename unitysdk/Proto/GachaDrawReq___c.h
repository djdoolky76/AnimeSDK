#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHADRAWREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72235A0)
#define PROTO_GACHADRAWREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72235E0)
#define PROTO_GACHADRAWREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x72235F0)

namespace Proto
{
	inline static constexpr unsigned int GachaDrawReq___c_TypeDefinitionIndex = 36597;

	class GachaDrawReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawReq___c_TypeDefinitionIndex)->GetStaticField(0x1D2F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
