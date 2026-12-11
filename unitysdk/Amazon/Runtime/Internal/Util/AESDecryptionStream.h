#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_AESDECRYPTIONSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD584780)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int AESDecryptionStream_TypeDefinitionIndex = 40953;

	class AESDecryptionStream
	{
	public:
		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* F7564EC19B5FF818)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_AESDECRYPTIONSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, A4976DFCF4542F84, F7564EC19B5FF818);
		}
	};
}
