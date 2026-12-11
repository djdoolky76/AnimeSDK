#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class Int32Value; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CAF1D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAF1F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x13CAF200)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Int32Value___c_TypeDefinitionIndex = 56257;

	class Int32Value___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Int32Value___c_TypeDefinitionIndex)->GetStaticField(0x22A68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Int32Value* __cctor_b__27_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::Int32Value*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE___C___CCTOR_B__27_0_OFFSET))(this);
		}
	};
}
