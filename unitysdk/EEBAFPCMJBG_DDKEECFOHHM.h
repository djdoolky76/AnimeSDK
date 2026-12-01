#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEBAFPCMJBG_DKHEACOICMB;
namespace MoleMole::Battle { class Entity; }

#define EEBAFPCMJBG_DDKEECFOHHM_NCEKMNFOFCO_OFFSET UNITYSDK_OFFSET(0x1BABA5D0)
#define EEBAFPCMJBG_DDKEECFOHHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABA5C0)

inline static constexpr unsigned int EEBAFPCMJBG_DDKEECFOHHM_TypeDefinitionIndex = 85321;

class EEBAFPCMJBG_DDKEECFOHHM : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x10
	::EEBAFPCMJBG_DKHEACOICMB* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBAFPCMJBG_DDKEECFOHHM__CTOR_OFFSET))(this);
	}

	::System::Void NCEKMNFOFCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBAFPCMJBG_DDKEECFOHHM_NCEKMNFOFCO_OFFSET))(this);
	}
};
