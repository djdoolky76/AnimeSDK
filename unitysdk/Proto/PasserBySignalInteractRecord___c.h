#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYSIGNALINTERACTRECORD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A07D00)
#define PROTO_PASSERBYSIGNALINTERACTRECORD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A07D20)
#define PROTO_PASSERBYSIGNALINTERACTRECORD___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6A07D30)

namespace Proto
{
	inline static constexpr unsigned int PasserBySignalInteractRecord___c_TypeDefinitionIndex = 32800;

	class PasserBySignalInteractRecord___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserBySignalInteractRecord___c_TypeDefinitionIndex)->GetStaticField(0x188B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORD___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
