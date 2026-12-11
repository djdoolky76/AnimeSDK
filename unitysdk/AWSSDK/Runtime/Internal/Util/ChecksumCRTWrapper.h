#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::SharedInterfaces::Internal { class IChecksumProvider; }
namespace System { class String; }

#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32C_1_OFFSET UNITYSDK_OFFSET(0xD576D70)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32C_OFFSET UNITYSDK_OFFSET(0xD553C50)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32_1_OFFSET UNITYSDK_OFFSET(0xD577350)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32_OFFSET UNITYSDK_OFFSET(0xD5766D0)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC64NVME_1_OFFSET UNITYSDK_OFFSET(0xD553D80)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC64NVME_OFFSET UNITYSDK_OFFSET(0xD544D20)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD576790)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_ISCRTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD576E40)
#define AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD577310)

namespace AWSSDK::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChecksumCRTWrapper_TypeDefinitionIndex = 40924;

	class ChecksumCRTWrapper : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet__emptyArray()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(ChecksumCRTWrapper_TypeDefinitionIndex)->GetStaticField(0x258, 2);
		}
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChecksumCRTWrapper_TypeDefinitionIndex)->GetStaticField(0x260, 2);
		}
		static ::Amazon::Runtime::SharedInterfaces::Internal::IChecksumProvider** StaticGet__instance()
		{
			return (::Amazon::Runtime::SharedInterfaces::Internal::IChecksumProvider**)Il2CppClass::FromTypeDefinitionIndex(ChecksumCRTWrapper_TypeDefinitionIndex)->GetStaticField(0x268, 2);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__isAvailable()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(ChecksumCRTWrapper_TypeDefinitionIndex)->GetStaticField(0xFC, 1);
		}
		// static const ::System::String* CRT_WRAPPER_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* CRT_WRAPPER_NUGET_PACKAGE_NAME; // 0x0
		// static const ::System::String* CRT_WRAPPER_CLASS_NAME; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER__CCTOR_OFFSET))();
		}

		static ::System::String* Crc32(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::String* Crc32C(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32C_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::UInt64 Crc64NVME(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB, ::System::UInt64 F7ABEE4CFFBFE972)
		{
			return ((::System::UInt64(*)(::Il2CppArray<::System::Byte>*, ::System::UInt64))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC64NVME_OFFSET))(FF234AD3F764F6AB, F7ABEE4CFFBFE972);
		}

		static ::Amazon::Runtime::SharedInterfaces::Internal::IChecksumProvider* get_Instance()
		{
			return ((::Amazon::Runtime::SharedInterfaces::Internal::IChecksumProvider*(*)())((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_GET_INSTANCE_OFFSET))();
		}

		static ::System::UInt32 Crc32C_1(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB, ::System::UInt32 F7ABEE4CFFBFE972)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32C_1_OFFSET))(FF234AD3F764F6AB, F7ABEE4CFFBFE972);
		}

		static ::System::String* Crc64NVME_1(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC64NVME_1_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Boolean IsCrtAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_ISCRTAVAILABLE_OFFSET))();
		}

		static ::System::UInt32 Crc32_1(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB, ::System::UInt32 F7ABEE4CFFBFE972)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_CHECKSUMCRTWRAPPER_CRC32_1_OFFSET))(FF234AD3F764F6AB, F7ABEE4CFFBFE972);
		}
	};
}
