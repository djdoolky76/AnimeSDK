#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class GHFBAGBIABK_ILKBNLMIHLI;

#define GHFBAGBIABK_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x1683B050)
#define GHFBAGBIABK_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1683B090)
#define GHFBAGBIABK_ONSTART_OFFSET UNITYSDK_OFFSET(0x1683B010)
#define GHFBAGBIABK_PECFINNKDKD_OFFSET UNITYSDK_OFFSET(0x1683B1F0)
#define GHFBAGBIABK_PJFLHIIAAOP_OFFSET UNITYSDK_OFFSET(0x1683B160)
#define GHFBAGBIABK__CTOR_OFFSET UNITYSDK_OFFSET(0x1683B000)

inline static constexpr unsigned int GHFBAGBIABK_TypeDefinitionIndex = 60267;

class GHFBAGBIABK : public ::LDHGCBKDAMB
{
public:
	::GHFBAGBIABK_ILKBNLMIHLI* DCDEAGECLIG; // 0x30

	::System::Void _ctor(::System::Boolean HFMILDPPABP, ::System::Boolean PDJOMHKBBHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GHFBAGBIABK__CTOR_OFFSET))(this, HFMILDPPABP, PDJOMHKBBHA);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBAGBIABK_ONSTART_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBAGBIABK_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBAGBIABK_JKCAIIFMMLP_OFFSET))(this);
	}

	::GHFBAGBIABK_ILKBNLMIHLI* PJFLHIIAAOP()
	{
		return ((::GHFBAGBIABK_ILKBNLMIHLI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBAGBIABK_PJFLHIIAAOP_OFFSET))(this);
	}

	::System::Void PECFINNKDKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFBAGBIABK_PECFINNKDKD_OFFSET))(this);
	}
};
