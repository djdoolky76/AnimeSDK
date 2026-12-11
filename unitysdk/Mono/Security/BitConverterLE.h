#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MONO_SECURITY_BITCONVERTERLE_GETBYTES_1_OFFSET UNITYSDK_OFFSET(0x142D9CA0)
#define MONO_SECURITY_BITCONVERTERLE_GETBYTES_2_OFFSET UNITYSDK_OFFSET(0x142D9D90)
#define MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET UNITYSDK_OFFSET(0x142D9AD0)
#define MONO_SECURITY_BITCONVERTERLE_GETUINTBYTES_OFFSET UNITYSDK_OFFSET(0x142D9AF0)
#define MONO_SECURITY_BITCONVERTERLE_GETULONGBYTES_OFFSET UNITYSDK_OFFSET(0x142D9B90)
#define MONO_SECURITY_BITCONVERTERLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x142D99E0)
#define MONO_SECURITY_BITCONVERTERLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x142D9CC0)
#define MONO_SECURITY_BITCONVERTERLE_UINTFROMBYTES_OFFSET UNITYSDK_OFFSET(0x142D9CF0)
#define MONO_SECURITY_BITCONVERTERLE_ULONGFROMBYTES_OFFSET UNITYSDK_OFFSET(0x142D9A10)

namespace Mono::Security
{
	inline static constexpr unsigned int BitConverterLE_TypeDefinitionIndex = 42783;

	class BitConverterLE : public ::System::Object
	{
	public:
		static ::System::Double ToDouble(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Double(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_TODOUBLE_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes(::System::Single E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Single))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetULongBytes(::PVOID E3FEC88589E9A39C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_GETULONGBYTES_OFFSET))(E3FEC88589E9A39C);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_1(::System::Double E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Double))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_GETBYTES_1_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetUIntBytes(::PVOID E3FEC88589E9A39C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_GETUINTBYTES_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Single ToSingle(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_TOSINGLE_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_2(::System::Int32 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_GETBYTES_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void ULongFromBytes(::PVOID A096B8638B8E9B9C, ::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_ULONGFROMBYTES_OFFSET))(A096B8638B8E9B9C, FB7E3A88246FD4A5, B767C25FFE5994C1);
		}

		static ::System::Void UIntFromBytes(::PVOID A096B8638B8E9B9C, ::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_BITCONVERTERLE_UINTFROMBYTES_OFFSET))(A096B8638B8E9B9C, FB7E3A88246FD4A5, B767C25FFE5994C1);
		}
	};
}
