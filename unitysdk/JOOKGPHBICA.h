#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"

namespace MoleMole { class UILoginPageController; }

#define JOOKGPHBICA_EDMEIIKIDJO_OFFSET UNITYSDK_OFFSET(0x1811E9F0)
#define JOOKGPHBICA_PEFAEFDFMDG_OFFSET UNITYSDK_OFFSET(0x1811E6F0)
#define JOOKGPHBICA__CTOR_OFFSET UNITYSDK_OFFSET(0x1811E670)

inline static constexpr unsigned int JOOKGPHBICA_TypeDefinitionIndex = 73931;

class JOOKGPHBICA : public ::AFMAIJLAAMH
{
public:
	::MoleMole::UILoginPageController* EFADMINIGEK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOKGPHBICA__CTOR_OFFSET))(this);
	}

	::System::Void PEFAEFDFMDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOKGPHBICA_PEFAEFDFMDG_OFFSET))(this);
	}

	::System::Void EDMEIIKIDJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOKGPHBICA_EDMEIIKIDJO_OFFSET))(this);
	}
};
