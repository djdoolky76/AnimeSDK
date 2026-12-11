#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class UInt64Value; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CABF30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CABF50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13CABF60)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int UInt64Value___c_TypeDefinitionIndex = 56240;

	class UInt64Value___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UInt64Value___c_TypeDefinitionIndex)->GetStaticField(0x22B20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::UInt64Value* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::UInt64Value*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
