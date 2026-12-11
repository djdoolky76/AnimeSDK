#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AB726E028615A5D0.h"
#include "unitysdk/BA98A12533078F7B_EProcessReason.h"

namespace System::Collections { class IEnumerator; }

#define A7F6B26EF9F9BF7F_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xB7A86D0)
#define A7F6B26EF9F9BF7F_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xB7A8560)
#define A7F6B26EF9F9BF7F_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xB7A8600)
#define A7F6B26EF9F9BF7F__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A86C0)

inline static constexpr unsigned int A7F6B26EF9F9BF7F_TypeDefinitionIndex = 8788;

class A7F6B26EF9F9BF7F : public ::AB726E028615A5D0
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7F6B26EF9F9BF7F__CTOR_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7F6B26EF9F9BF7F_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7F6B26EF9F9BF7F_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::BA98A12533078F7B_EProcessReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::PVOID, ::BA98A12533078F7B_EProcessReason))((::PBYTE)hIl2Cpp + A7F6B26EF9F9BF7F_AAF6F7449369C67D_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
