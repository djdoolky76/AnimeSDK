#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/Binary/BinaryTypeEnum.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/Binary/InternalPrimitiveTypeE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization::Formatters::Binary { class BinaryAssemblyInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class ObjectReader; }
namespace System::Runtime::Serialization::Formatters::Binary { class ObjectWriter; }
namespace System::Runtime::Serialization::Formatters::Binary { class WriteObjectInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class __BinaryParser; }
namespace System::Runtime::Serialization::Formatters::Binary { class __BinaryWriter; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETBINARYTYPEINFO_OFFSET UNITYSDK_OFFSET(0x14316050)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETPARSERBINARYTYPEINFO_OFFSET UNITYSDK_OFFSET(0x14316460)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_READTYPEINFO_OFFSET UNITYSDK_OFFSET(0x142F3340)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_TYPEFROMINFO_OFFSET UNITYSDK_OFFSET(0x14315BF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_WRITETYPEINFO_OFFSET UNITYSDK_OFFSET(0x142F37F0)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int BinaryConverter_TypeDefinitionIndex = 42944;

	class BinaryConverter : public ::System::Object
	{
	public:
		static ::System::Void TypeFromInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum BFDEBD46252FFD28, ::System::Object* EF9825CDFEADA445, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* A1D29D1967CEE80E, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* AED390FE1351F1F3, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE& A943CA86BB8F18D9, ::System::String*& BE8540C8664499C1, ::System::Type*& F001312809ED3B48, ::System::Boolean& F72C2170BCFCFDEF)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::System::Object*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE&, ::System::String*&, ::System::Type*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_TYPEFROMINFO_OFFSET))(BFDEBD46252FFD28, EF9825CDFEADA445, A1D29D1967CEE80E, AED390FE1351F1F3, A943CA86BB8F18D9, BE8540C8664499C1, F001312809ED3B48, F72C2170BCFCFDEF);
		}

		static ::System::Object* ReadTypeInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum BFDEBD46252FFD28, ::System::Runtime::Serialization::Formatters::Binary::__BinaryParser* ED98CF975E7FF3B0, ::System::Int32& A899233232281255)
		{
			return ((::System::Object*(*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::System::Runtime::Serialization::Formatters::Binary::__BinaryParser*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_READTYPEINFO_OFFSET))(BFDEBD46252FFD28, ED98CF975E7FF3B0, A899233232281255);
		}

		static ::System::Void WriteTypeInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum BFDEBD46252FFD28, ::System::Object* EF9825CDFEADA445, ::System::Int32 A899233232281255, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter* B7E38A21B0AD7CCA)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::System::Object*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_WRITETYPEINFO_OFFSET))(BFDEBD46252FFD28, EF9825CDFEADA445, A899233232281255, B7E38A21B0AD7CCA);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum GetBinaryTypeInfo(::System::Type* F001312809ED3B48, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::String* F4332CE61B24CE2F, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter* E0E2E71B78A4A7CC, ::System::Object*& EF9825CDFEADA445, ::System::Int32& A899233232281255)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum(*)(::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::String*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::System::Object*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETBINARYTYPEINFO_OFFSET))(F001312809ED3B48, B839CA0A33CD71D6, F4332CE61B24CE2F, E0E2E71B78A4A7CC, EF9825CDFEADA445, A899233232281255);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum GetParserBinaryTypeInfo(::System::Type* F001312809ED3B48, ::System::Object*& EF9825CDFEADA445)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum(*)(::System::Type*, ::System::Object*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETPARSERBINARYTYPEINFO_OFFSET))(F001312809ED3B48, EF9825CDFEADA445);
		}
	};
}
