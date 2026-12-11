#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_MD5STREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD628AF0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int MD5Stream_TypeDefinitionIndex = 41456;

	class MD5Stream
	{
	public:
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x58

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::Il2CppArray<::System::Byte>* EFFF91F93E58D207, ::System::Int64 BA81563007654DB7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MD5STREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, EFFF91F93E58D207, BA81563007654DB7);
		}
	};
}
