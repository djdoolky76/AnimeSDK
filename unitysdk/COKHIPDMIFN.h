#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COKHIPDMIFN_JDNFFBFHEEH.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class IEntity; }

#define COKHIPDMIFN_BCPAEEJCNDE_OFFSET UNITYSDK_OFFSET(0x205178D0)
#define COKHIPDMIFN_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x20517D20)
#define COKHIPDMIFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x205178E0)
#define COKHIPDMIFN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20517AD0)
#define COKHIPDMIFN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x20517C80)
#define COKHIPDMIFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20517CE0)
#define COKHIPDMIFN__CTOR_OFFSET UNITYSDK_OFFSET(0x20517D60)

inline static constexpr unsigned int COKHIPDMIFN_TypeDefinitionIndex = 19308;

class COKHIPDMIFN : public ::System::Object
{
public:
	::Foundation::IEntity* EEBGKEBJIOD; // 0x10
	::System::Single GNNJGCFGCJD; // 0x18
	::COKHIPDMIFN_JDNFFBFHEEH _MKHBJBNEOAM_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKHIPDMIFN__CTOR_OFFSET))(this);
	}

	::COKHIPDMIFN_JDNFFBFHEEH BCPAEEJCNDE()
	{
		return ((::COKHIPDMIFN_JDNFFBFHEEH(*)(::PVOID))((::PBYTE)hIl2Cpp + COKHIPDMIFN_BCPAEEJCNDE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKHIPDMIFN_DISPOSE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Foundation::IEntity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + COKHIPDMIFN_KBMCCJFGBFI_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKHIPDMIFN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKHIPDMIFN_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKHIPDMIFN_COOGBFAIECB_OFFSET))(this);
	}
};
