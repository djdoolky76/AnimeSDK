#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class BytesValue; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA9CE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA9D00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13CA9D10)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int BytesValue___c_TypeDefinitionIndex = 56228;

	class BytesValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BytesValue___c_TypeDefinitionIndex)->GetStaticField(0x229A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::BytesValue* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::BytesValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
