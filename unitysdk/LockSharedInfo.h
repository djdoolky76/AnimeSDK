#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class SharePerformanceInfo;
namespace System { class String; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define LOCKSHAREDINFO_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD235AF0)
#define LOCKSHAREDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2359A0)
#define LOCKSHAREDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD235BD0)
#define LOCKSHAREDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD235BC0)

inline static constexpr unsigned int LockSharedInfo_TypeDefinitionIndex = 17720;

class LockSharedInfo : public ::LockInfoBase
{
public:
	::System::String* optionContent; // 0x10
	::miHoYo::HYG::Localization::LocalizationString* optionContent_l10n; // 0x18
	::System::UInt64 PerformanceId; // 0x20
	::System::UInt32 newIconId; // 0x28
	::miHoYo::HYG::Performance::ChoiceStyle choiceStyle; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKSHAREDINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKSHAREDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void CopyFrom(::SharePerformanceInfo* F190904ACC9B5A98)
	{
		return ((::System::Void(*)(::PVOID, ::SharePerformanceInfo*))((::PBYTE)hIl2Cpp + LOCKSHAREDINFO_COPYFROM_OFFSET))(this, F190904ACC9B5A98);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKSHAREDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
