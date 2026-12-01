#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFKMEEDLDPK;
class NMNAEODLNPM;

#define BFKMEEDLDPK_HJAAIFJKPGE_EADDDKMKDMD_OFFSET UNITYSDK_OFFSET(0x13ABAAB0)
#define BFKMEEDLDPK_HJAAIFJKPGE__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABAAA0)

inline static constexpr unsigned int BFKMEEDLDPK_HJAAIFJKPGE_TypeDefinitionIndex = 43574;

class BFKMEEDLDPK_HJAAIFJKPGE : public ::System::Object
{
public:
	::BFKMEEDLDPK* FNBOEMNMCMG; // 0x10
	::System::UInt32 OMMALMJJHBJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKMEEDLDPK_HJAAIFJKPGE__CTOR_OFFSET))(this);
	}

	::System::Void EADDDKMKDMD(::NMNAEODLNPM* GIAACCLDFBM)
	{
		return ((::System::Void(*)(::PVOID, ::NMNAEODLNPM*))((::PBYTE)hIl2Cpp + BFKMEEDLDPK_HJAAIFJKPGE_EADDDKMKDMD_OFFSET))(this, GIAACCLDFBM);
	}
};
