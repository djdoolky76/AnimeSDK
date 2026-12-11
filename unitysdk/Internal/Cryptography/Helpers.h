#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define INTERNAL_CRYPTOGRAPHY_HELPERS_CLONEBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x142F6400)
#define INTERNAL_CRYPTOGRAPHY_HELPERS_NIBBLETOHEX_OFFSET UNITYSDK_OFFSET(0x142F6450)
#define INTERNAL_CRYPTOGRAPHY_HELPERS_TOHEXARRAYUPPER_OFFSET UNITYSDK_OFFSET(0x142F6460)
#define INTERNAL_CRYPTOGRAPHY_HELPERS_TOHEXSTRINGUPPER_OFFSET UNITYSDK_OFFSET(0x142F6560)

namespace Internal::Cryptography
{
	inline static constexpr unsigned int Helpers_TypeDefinitionIndex = 42843;

	class Helpers : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>* CloneByteArray(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_HELPERS_CLONEBYTEARRAY_OFFSET))(FB7E3A88246FD4A5);
		}

		static ::System::Char NibbleToHex(::System::Byte E127E220E7FA5ED0)
		{
			return ((::System::Char(*)(::System::Byte))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_HELPERS_NIBBLETOHEX_OFFSET))(E127E220E7FA5ED0);
		}

		static ::Il2CppArray<::System::Char>* ToHexArrayUpper(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_HELPERS_TOHEXARRAYUPPER_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::String* ToHexStringUpper(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_HELPERS_TOHEXSTRINGUPPER_OFFSET))(E3FEC88589E9A39C);
		}
	};
}
