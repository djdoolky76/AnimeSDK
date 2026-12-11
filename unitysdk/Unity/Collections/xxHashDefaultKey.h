#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_COLLECTIONS_XXHASHDEFAULTKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B41450)

namespace Unity::Collections
{
	inline static constexpr unsigned int xxHashDefaultKey_TypeDefinitionIndex = 59505;

	class xxHashDefaultKey : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_kSecret()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(xxHashDefaultKey_TypeDefinitionIndex)->GetStaticField(0x278D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASHDEFAULTKEY__CCTOR_OFFSET))();
		}
	};
}
