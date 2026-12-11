#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OUTLOOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63371E0)
#define PROTO_OUTLOOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6337200)
#define PROTO_OUTLOOK___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6337210)

namespace Proto
{
	inline static constexpr unsigned int OutLook___c_TypeDefinitionIndex = 29036;

	class OutLook___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OutLook___c_TypeDefinitionIndex)->GetStaticField(0x12820, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OUTLOOK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTLOOK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTLOOK___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
