#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIOOCOHNKLP_HPLCFIGOEMK;
namespace MoleMole::Battle { class Entity; }

#define JIOOCOHNKLP_HLJKENLBKCP_BBNEDMCOPPP_OFFSET UNITYSDK_OFFSET(0x163C6060)
#define JIOOCOHNKLP_HLJKENLBKCP__CTOR_OFFSET UNITYSDK_OFFSET(0x163C6050)

inline static constexpr unsigned int JIOOCOHNKLP_HLJKENLBKCP_TypeDefinitionIndex = 85196;

class JIOOCOHNKLP_HLJKENLBKCP : public ::System::Object
{
public:
	::JIOOCOHNKLP_HPLCFIGOEMK* JOKIHLJDNPP; // 0x10
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_HLJKENLBKCP__CTOR_OFFSET))(this);
	}

	::System::Void BBNEDMCOPPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_HLJKENLBKCP_BBNEDMCOPPP_OFFSET))(this);
	}
};
