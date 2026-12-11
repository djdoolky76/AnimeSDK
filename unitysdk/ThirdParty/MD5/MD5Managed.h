#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"
#include "unitysdk/ThirdParty/MD5/ABCDStruct.h"

#define THIRDPARTY_MD5_MD5MANAGED_HASHCORE_OFFSET UNITYSDK_OFFSET(0xD667800)
#define THIRDPARTY_MD5_MD5MANAGED_HASHFINAL_OFFSET UNITYSDK_OFFSET(0xD667970)
#define THIRDPARTY_MD5_MD5MANAGED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD667930)
#define THIRDPARTY_MD5_MD5MANAGED_TRANSFORMBLOCK_OFFSET UNITYSDK_OFFSET(0xD6679D0)
#define THIRDPARTY_MD5_MD5MANAGED_TRANSFORMFINALBLOCK_OFFSET UNITYSDK_OFFSET(0xD6678F0)
#define THIRDPARTY_MD5_MD5MANAGED__CTOR_OFFSET UNITYSDK_OFFSET(0xD6679B0)

namespace ThirdParty::MD5
{
	inline static constexpr unsigned int MD5Managed_TypeDefinitionIndex = 41654;

	class MD5Managed : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::Il2CppArray<::System::Byte>* _data; // 0x28
		::System::Int32 _dataSize; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 _totalLength; // 0x38
		::ThirdParty::MD5::ABCDStruct _abcd; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_MD5_MD5MANAGED__CTOR_OFFSET))(this);
		}

		::System::Void HashCore(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 E31C8D347BB6D1F9, ::System::Int32 B157AAF9456BB4B9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_MD5_MD5MANAGED_HASHCORE_OFFSET))(this, E59ACB20668AB767, E31C8D347BB6D1F9, B157AAF9456BB4B9);
		}

		::Il2CppArray<::System::Byte>* TransformFinalBlock(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_MD5_MD5MANAGED_TRANSFORMFINALBLOCK_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_MD5_MD5MANAGED_INITIALIZE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* HashFinal()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_MD5_MD5MANAGED_HASHFINAL_OFFSET))(this);
		}

		::System::Void TransformBlock(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_MD5_MD5MANAGED_TRANSFORMBLOCK_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715);
		}
	};
}
