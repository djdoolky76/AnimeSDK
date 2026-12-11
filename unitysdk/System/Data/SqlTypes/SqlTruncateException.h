#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/SqlTypes/SqlTypeException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION_SQLTRUNCATEEXCEPTIONSERIALIZATION_OFFSET UNITYSDK_OFFSET(0x14697760)
#define SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14697860)
#define SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14697920)
#define SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x146978C0)
#define SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14697630)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlTruncateException_TypeDefinitionIndex = 53910;

	class SqlTruncateException : public ::System::Data::SqlTypes::SqlTypeException
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* E972E5769EEE98B1, ::System::Runtime::Serialization::StreamingContext AE038ED9415BA23C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_OFFSET))(this, E972E5769EEE98B1, AE038ED9415BA23C);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, E0AE31CDB5AC59D6);
		}

		static ::System::Runtime::Serialization::SerializationInfo* SqlTruncateExceptionSerialization(::System::Runtime::Serialization::SerializationInfo* E972E5769EEE98B1, ::System::Runtime::Serialization::StreamingContext AE038ED9415BA23C)
		{
			return ((::System::Runtime::Serialization::SerializationInfo*(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLTRUNCATEEXCEPTION_SQLTRUNCATEEXCEPTIONSERIALIZATION_OFFSET))(E972E5769EEE98B1, AE038ED9415BA23C);
		}
	};
}
