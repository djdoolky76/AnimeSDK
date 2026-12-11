#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class BoolValue; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C4E610)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4E630)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13C4E640)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int BoolValue___c_TypeDefinitionIndex = 56016;

	class BoolValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BoolValue___c_TypeDefinitionIndex)->GetStaticField(0x22998, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::BoolValue* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::BoolValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
