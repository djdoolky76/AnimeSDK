#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLEDFEBHEMH.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ANFFLLIFBKL_ECJBCBMEGHK_KDKHBNHAEAH_OFFSET UNITYSDK_OFFSET(0x146D1430)
#define ANFFLLIFBKL_ECJBCBMEGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x146D1420)

inline static constexpr unsigned int ANFFLLIFBKL_ECJBCBMEGHK_TypeDefinitionIndex = 87824;

class ANFFLLIFBKL_ECJBCBMEGHK : public ::System::Object
{
public:
	::CLEDFEBHEMH AGKCGMLIMDI; // 0x10
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x30
	::MoleMole::Battle::Entity* JFPABADKBLK; // 0x38
	::System::String* ENAONGLMABN; // 0x40
	::System::String* MMEENKHDLJB; // 0x48
	::System::Int32 BFJCENDOFFG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_ECJBCBMEGHK__CTOR_OFFSET))(this);
	}

	::System::Boolean KDKHBNHAEAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_ECJBCBMEGHK_KDKHBNHAEAH_OFFSET))(this);
	}
};
