#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class DoubleValue; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C73A00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C73A20)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13C73A30)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int DoubleValue___c_TypeDefinitionIndex = 56126;

	class DoubleValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DoubleValue___c_TypeDefinitionIndex)->GetStaticField(0x229B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::DoubleValue* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::DoubleValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
