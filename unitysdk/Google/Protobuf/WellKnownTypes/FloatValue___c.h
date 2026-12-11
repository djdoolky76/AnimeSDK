#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class FloatValue; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C8A120)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C8A140)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13C8A150)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int FloatValue___c_TypeDefinitionIndex = 56168;

	class FloatValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FloatValue___c_TypeDefinitionIndex)->GetStaticField(0x22A60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::FloatValue* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::FloatValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
