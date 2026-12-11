#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class HashAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDBLOCK_1_OFFSET UNITYSDK_OFFSET(0xD6139C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDBLOCK_OFFSET UNITYSDK_OFFSET(0xD613950)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDLASTBLOCK_1_OFFSET UNITYSDK_OFFSET(0xD613A90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDLASTBLOCK_OFFSET UNITYSDK_OFFSET(0xD613850)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_CLEAR_OFFSET UNITYSDK_OFFSET(0xD613A60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_COMPUTEHASH_1_OFFSET UNITYSDK_OFFSET(0xD613C30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_COMPUTEHASH_OFFSET UNITYSDK_OFFSET(0xD613830)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD6138D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6138A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_INIT_OFFSET UNITYSDK_OFFSET(0xD613AF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD613A20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD613BB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E31F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapper_TypeDefinitionIndex = 41381;

	class HashingWrapper : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_MD5ManagedName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HashingWrapper_TypeDefinitionIndex)->GetStaticField(0x2A08, 2);
		}
		::System::Security::Cryptography::HashAlgorithm* _algorithm; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Security::Cryptography::HashAlgorithm* FFE812552551527F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::HashAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER__CTOR_OFFSET))(this, FFE812552551527F);
		}

		::System::Void _ctor_1(::System::String* FF9ED19054200C21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER__CTOR_1_OFFSET))(this, FF9ED19054200C21);
		}

		::Il2CppArray<::System::Byte>* ComputeHash(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_COMPUTEHASH_OFFSET))(this, BB05D173188559F3);
		}

		::Il2CppArray<::System::Byte>* AppendLastBlock(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDLASTBLOCK_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AppendBlock(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDBLOCK_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_CLEAR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* AppendLastBlock_1(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDLASTBLOCK_1_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void AppendBlock_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_APPENDBLOCK_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Init(::System::String* FF9ED19054200C21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_INIT_OFFSET))(this, FF9ED19054200C21);
		}

		::Il2CppArray<::System::Byte>* ComputeHash_1(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPER_COMPUTEHASH_1_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}
