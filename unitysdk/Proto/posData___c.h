#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_POSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x677C100)
#define PROTO_POSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x677C140)
#define PROTO_POSDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x677C150)

namespace Proto
{
	inline static constexpr unsigned int posData___c_TypeDefinitionIndex = 31517;

	class posData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(posData___c_TypeDefinitionIndex)->GetStaticField(0x16DF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
