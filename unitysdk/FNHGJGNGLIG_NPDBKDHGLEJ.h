#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNHGJGNGLIG_NPDBKDHGLEJ_CCJJBCMMNOK_OFFSET UNITYSDK_OFFSET(0x1604EC50)
#define FNHGJGNGLIG_NPDBKDHGLEJ_NNLHENNMDPI_OFFSET UNITYSDK_OFFSET(0x1604EC40)
#define FNHGJGNGLIG_NPDBKDHGLEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1604EC30)

inline static constexpr unsigned int FNHGJGNGLIG_NPDBKDHGLEJ_TypeDefinitionIndex = 95980;

class FNHGJGNGLIG_NPDBKDHGLEJ : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 NKEKHKDPNKD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NPDBKDHGLEJ__CTOR_OFFSET))(this);
	}

	::System::Void NNLHENNMDPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NPDBKDHGLEJ_NNLHENNMDPI_OFFSET))(this);
	}

	::System::Void CCJJBCMMNOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NPDBKDHGLEJ_CCJJBCMMNOK_OFFSET))(this);
	}
};
