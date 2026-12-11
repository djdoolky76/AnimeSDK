#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_A2AMESSAGEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x638F8C0)
#define PROTO_A2AMESSAGEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x638F900)
#define PROTO_A2AMESSAGEINFO___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x638F910)

namespace Proto
{
	inline static constexpr unsigned int A2AMessageInfo___c_TypeDefinitionIndex = 29254;

	class A2AMessageInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(A2AMessageInfo___c_TypeDefinitionIndex)->GetStaticField(0x12C10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
