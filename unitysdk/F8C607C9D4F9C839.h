#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AB726E028615A5D0.h"
#include "unitysdk/BA98A12533078F7B_EProcessReason.h"

namespace System::Collections { class IEnumerator; }

#define F8C607C9D4F9C839_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xD0CB0D0)
#define F8C607C9D4F9C839_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xD0CB030)
#define F8C607C9D4F9C839_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xD0CB270)
#define F8C607C9D4F9C839__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CB350)

inline static constexpr unsigned int F8C607C9D4F9C839_TypeDefinitionIndex = 17217;

class F8C607C9D4F9C839 : public ::AB726E028615A5D0
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8C607C9D4F9C839__CTOR_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8C607C9D4F9C839_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::BA98A12533078F7B_EProcessReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::PVOID, ::BA98A12533078F7B_EProcessReason))((::PBYTE)hIl2Cpp + F8C607C9D4F9C839_AAF6F7449369C67D_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8C607C9D4F9C839_FC84FF03317EFF14_OFFSET))(this);
	}
};
