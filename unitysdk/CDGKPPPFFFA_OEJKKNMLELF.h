#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_OEJKKNMLELF_KADGLEDPHFE_OFFSET UNITYSDK_OFFSET(0x1393E650)
#define CDGKPPPFFFA_OEJKKNMLELF_MFEEEMNMJMK_OFFSET UNITYSDK_OFFSET(0x1393E5F0)
#define CDGKPPPFFFA_OEJKKNMLELF__CTOR_OFFSET UNITYSDK_OFFSET(0x1393E5E0)

inline static constexpr unsigned int CDGKPPPFFFA_OEJKKNMLELF_TypeDefinitionIndex = 49000;

class CDGKPPPFFFA_OEJKKNMLELF : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 AKCIJDJKBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEJKKNMLELF__CTOR_OFFSET))(this);
	}

	::System::Void MFEEEMNMJMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEJKKNMLELF_MFEEEMNMJMK_OFFSET))(this);
	}

	::System::Void KADGLEDPHFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEJKKNMLELF_KADGLEDPHFE_OFFSET))(this);
	}
};
