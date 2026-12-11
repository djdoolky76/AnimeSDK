#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETSIGNATUREREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CC04F0)
#define PROTO_SETSIGNATUREREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CC0530)
#define PROTO_SETSIGNATUREREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6CC0540)

namespace Proto
{
	inline static constexpr unsigned int SetSignatureReq___c_TypeDefinitionIndex = 34199;

	class SetSignatureReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetSignatureReq___c_TypeDefinitionIndex)->GetStaticField(0x1A488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
