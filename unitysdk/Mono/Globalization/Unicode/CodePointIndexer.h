#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TOINDEX_OFFSET UNITYSDK_OFFSET(0x142D6780)
#define MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0x142D6CF0)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int CodePointIndexer_TypeDefinitionIndex = 42893;

	class CodePointIndexer : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* ranges; // 0x10
		::System::Int32 defaultIndex; // 0x18
		::System::Int32 TotalCount; // 0x1C
		::System::Int32 defaultCP; // 0x20

		::System::Void _ctor(::Il2CppArray<::System::Int32>* F063635677CD500C, ::Il2CppArray<::System::Int32>* BEABE8715C07A0CC, ::System::Int32 B360062DB81BCA2F, ::System::Int32 FA090B27813ADB51)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER__CTOR_OFFSET))(this, F063635677CD500C, BEABE8715C07A0CC, B360062DB81BCA2F, FA090B27813ADB51);
		}

		::System::Int32 ToIndex(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TOINDEX_OFFSET))(this, B5ECA2A6930B7149);
		}
	};
}
