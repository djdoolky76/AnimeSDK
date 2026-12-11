#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OPENSTATECONDITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F80C0)
#define PROTO_OPENSTATECONDITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62F80E0)
#define PROTO_OPENSTATECONDITION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x62F80F0)

namespace Proto
{
	inline static constexpr unsigned int OpenStateCondition___c_TypeDefinitionIndex = 28894;

	class OpenStateCondition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OpenStateCondition___c_TypeDefinitionIndex)->GetStaticField(0x12818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
