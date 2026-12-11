#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_PROTOBUF_BYTEARRAY_COPY_OFFSET UNITYSDK_OFFSET(0x13C70D50)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ByteArray_TypeDefinitionIndex = 56122;

	class ByteArray : public ::System::Object
	{
	public:
		static ::System::Void Copy(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 F244B64C57359A8F, ::Il2CppArray<::System::Byte>* A096B8638B8E9B9C, ::System::Int32 F8700A7D02E48AEF, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTEARRAY_COPY_OFFSET))(FB7E3A88246FD4A5, F244B64C57359A8F, A096B8638B8E9B9C, F8700A7D02E48AEF, A8641AFB2F850245);
		}
	};
}
