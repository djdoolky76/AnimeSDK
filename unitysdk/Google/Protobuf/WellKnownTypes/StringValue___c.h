#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class StringValue; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CACB70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CACB90)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13CACBA0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int StringValue___c_TypeDefinitionIndex = 56245;

	class StringValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StringValue___c_TypeDefinitionIndex)->GetStaticField(0x22AA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::StringValue* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::StringValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
