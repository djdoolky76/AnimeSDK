#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PACKEDVECTOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B2770)
#define PROTO_PACKEDVECTOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64B2790)
#define PROTO_PACKEDVECTOR___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x64B27A0)

namespace Proto
{
	inline static constexpr unsigned int PackedVector___c_TypeDefinitionIndex = 29775;

	class PackedVector___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PackedVector___c_TypeDefinitionIndex)->GetStaticField(0x147F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
