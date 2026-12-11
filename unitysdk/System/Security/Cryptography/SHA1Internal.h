#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_ADDLENGTH_OFFSET UNITYSDK_OFFSET(0x143B9700)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_FILLBUFF_OFFSET UNITYSDK_OFFSET(0x143BAE40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHCORE_OFFSET UNITYSDK_OFFSET(0x143B9860)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x143BB140)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALISEBUFF_OFFSET UNITYSDK_OFFSET(0x143BB4C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x143BAB90)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSBLOCK_OFFSET UNITYSDK_OFFSET(0x143B9940)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSFINALBLOCK_OFFSET UNITYSDK_OFFSET(0x143BAC80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL__CTOR_OFFSET UNITYSDK_OFFSET(0x143BAB30)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int SHA1Internal_TypeDefinitionIndex = 43380;

	class SHA1Internal : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* _H; // 0x10
		::Il2CppArray<::System::Byte>* _ProcessingBuffer; // 0x18
		::Il2CppArray<::System::UInt32>* buff; // 0x20
		::System::UInt64 count; // 0x28
		::System::Int32 _ProcessingBufferCount; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL__CTOR_OFFSET))(this);
		}

		::System::Void AddLength(::System::UInt64 A766843D968F3F74, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_ADDLENGTH_OFFSET))(this, A766843D968F3F74, BB05D173188559F3, E9B0D312D0999C8E);
		}

		::System::Void HashCore(::Il2CppArray<::System::Byte>* B58190FA35C7C5EF, ::System::Int32 E31C8D347BB6D1F9, ::System::Int32 B157AAF9456BB4B9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHCORE_OFFSET))(this, B58190FA35C7C5EF, E31C8D347BB6D1F9, B157AAF9456BB4B9);
		}

		::System::Void ProcessFinalBlock(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSFINALBLOCK_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715);
		}

		static ::System::Void FillBuff(::Il2CppArray<::System::UInt32>* F6F6A822F170440B)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_FILLBUFF_OFFSET))(F6F6A822F170440B);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALIZE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* HashFinal()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_HASHFINAL_OFFSET))(this);
		}

		::System::Void ProcessBlock(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::UInt32 B0A38F75116AAAF9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_PROCESSBLOCK_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9);
		}

		static ::System::Void InitialiseBuff(::Il2CppArray<::System::UInt32>* F6F6A822F170440B, ::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::System::UInt32 B0A38F75116AAAF9)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_SHA1INTERNAL_INITIALISEBUFF_OFFSET))(F6F6A822F170440B, ED98CF975E7FF3B0, B0A38F75116AAAF9);
		}
	};
}
