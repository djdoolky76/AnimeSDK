#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x21003010)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateLocalCache_PutItem_TypeDefinitionIndex = 36518;

	class TranslateLocalCache_PutItem : public ::System::Object
	{
	public:
		::System::String* SourceText; // 0x10
		::System::String* SourceLang; // 0x18
		::System::String* Translated; // 0x20
		::System::String* MessageId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTITEM__CTOR_OFFSET))(this);
		}
	};
}
