#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_GET_KEYCIPHERTEXT_OFFSET UNITYSDK_OFFSET(0xD666970)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_GET_KEYPLAINTEXT_OFFSET UNITYSDK_OFFSET(0xD666990)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_SET_KEYCIPHERTEXT_OFFSET UNITYSDK_OFFSET(0xD6669A0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_SET_KEYPLAINTEXT_OFFSET UNITYSDK_OFFSET(0xD666960)
#define AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD666980)

namespace Amazon::Runtime::SharedInterfaces
{
	inline static constexpr unsigned int GenerateDataKeyResult_TypeDefinitionIndex = 41645;

	class GenerateDataKeyResult : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* _KeyCiphertext_k__BackingField; // 0x10
		::Il2CppArray<::System::Byte>* _KeyPlaintext_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT__CTOR_OFFSET))(this);
		}

		::System::Void set_KeyPlaintext(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_SET_KEYPLAINTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* get_KeyCiphertext()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_GET_KEYCIPHERTEXT_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_KeyPlaintext()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_GET_KEYPLAINTEXT_OFFSET))(this);
		}

		::System::Void set_KeyCiphertext(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_GENERATEDATAKEYRESULT_SET_KEYCIPHERTEXT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
