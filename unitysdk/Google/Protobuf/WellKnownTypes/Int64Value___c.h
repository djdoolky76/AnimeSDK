#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class Int64Value; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C67610)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C67630)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13C67640)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Int64Value___c_TypeDefinitionIndex = 56098;

	class Int64Value___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Int64Value___c_TypeDefinitionIndex)->GetStaticField(0x22A70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Int64Value* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::Int64Value*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
