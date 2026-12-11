#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class Option; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CAAC10)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAAC50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION___C___CCTOR_B__32_0_OFFSET UNITYSDK_OFFSET(0x13CAAC60)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Option___c_TypeDefinitionIndex = 56230;

	class Option___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Option___c_TypeDefinitionIndex)->GetStaticField(0x22A90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Option* __cctor_b__32_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::Option*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION___C___CCTOR_B__32_0_OFFSET))(this);
		}
	};
}
