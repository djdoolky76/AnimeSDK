#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class DirectoryInfo; }

#define AMAZON_UTIL_INTERNAL_DIRECTORYRETRIEVER_CREATEDIRECTORY_OFFSET UNITYSDK_OFFSET(0xD5FC5D0)
#define AMAZON_UTIL_INTERNAL_DIRECTORYRETRIEVER_GETFILES_OFFSET UNITYSDK_OFFSET(0xD5FC5E0)
#define AMAZON_UTIL_INTERNAL_DIRECTORYRETRIEVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FBE10)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int DirectoryRetriever_TypeDefinitionIndex = 41310;

	class DirectoryRetriever : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_DIRECTORYRETRIEVER__CTOR_OFFSET))(this);
		}

		::System::IO::DirectoryInfo* CreateDirectory(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::DirectoryInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_DIRECTORYRETRIEVER_CREATEDIRECTORY_OFFSET))(this, F3750C4E81B54C2E);
		}

		::Il2CppArray<::System::String*>* GetFiles(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_DIRECTORYRETRIEVER_GETFILES_OFFSET))(this, F3750C4E81B54C2E, AFA5C37A8D015671);
		}
	};
}
