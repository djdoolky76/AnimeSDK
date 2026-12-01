#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMBKJLKEFJM;
namespace MoleMole { class UIHollowMainPageController; }

#define JMBKJLKEFJM_LNCOKNAKENO_LOIGFDFIEEA_OFFSET UNITYSDK_OFFSET(0xFED98B0)
#define JMBKJLKEFJM_LNCOKNAKENO__CTOR_OFFSET UNITYSDK_OFFSET(0xFED98A0)

inline static constexpr unsigned int JMBKJLKEFJM_LNCOKNAKENO_TypeDefinitionIndex = 47655;

class JMBKJLKEFJM_LNCOKNAKENO : public ::System::Object
{
public:
	::MoleMole::UIHollowMainPageController* MAGMJCJENDO; // 0x10
	::JMBKJLKEFJM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJLKEFJM_LNCOKNAKENO__CTOR_OFFSET))(this);
	}

	::System::Void LOIGFDFIEEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJLKEFJM_LNCOKNAKENO_LOIGFDFIEEA_OFFSET))(this);
	}
};
