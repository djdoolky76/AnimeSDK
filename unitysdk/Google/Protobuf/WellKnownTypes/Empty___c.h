#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::WellKnownTypes { class Empty; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C69DC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C69E00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY___C___CCTOR_B__22_0_OFFSET UNITYSDK_OFFSET(0x13C69E10)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Empty___c_TypeDefinitionIndex = 56103;

	class Empty___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Empty___c_TypeDefinitionIndex)->GetStaticField(0x229D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Empty* __cctor_b__22_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::Empty*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY___C___CCTOR_B__22_0_OFFSET))(this);
		}
	};
}
