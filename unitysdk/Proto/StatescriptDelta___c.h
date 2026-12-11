#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STATESCRIPTDELTA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68CA230)
#define PROTO_STATESCRIPTDELTA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68CA270)
#define PROTO_STATESCRIPTDELTA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x68CA280)

namespace Proto
{
	inline static constexpr unsigned int StatescriptDelta___c_TypeDefinitionIndex = 32000;

	class StatescriptDelta___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StatescriptDelta___c_TypeDefinitionIndex)->GetStaticField(0x18098, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
