#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ANFFLLIFBKL_EEGJDPDHMKL_DKGLLJEMNKJ_OFFSET UNITYSDK_OFFSET(0x146D14B0)
#define ANFFLLIFBKL_EEGJDPDHMKL_LDKFGNLKFDF_OFFSET UNITYSDK_OFFSET(0x146D1C10)
#define ANFFLLIFBKL_EEGJDPDHMKL_OKGJDCMAHCD_OFFSET UNITYSDK_OFFSET(0x146D1D80)
#define ANFFLLIFBKL_EEGJDPDHMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x146D14A0)

inline static constexpr unsigned int ANFFLLIFBKL_EEGJDPDHMKL_TypeDefinitionIndex = 87832;

class ANFFLLIFBKL_EEGJDPDHMKL : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JFPABADKBLK; // 0x10
	::System::String* ENAONGLMABN; // 0x18
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x20
	::System::UInt32 FGAGPHLBLPM; // 0x28
	::CHOPFJABFLL GCCAJHJKKJI; // 0x2C
	::System::Boolean JDFKDBBKJBI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EEGJDPDHMKL__CTOR_OFFSET))(this);
	}

	::System::Void DKGLLJEMNKJ(::System::Boolean BJCHAKHBEMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EEGJDPDHMKL_DKGLLJEMNKJ_OFFSET))(this, BJCHAKHBEMI);
	}

	::System::Void LDKFGNLKFDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EEGJDPDHMKL_LDKFGNLKFDF_OFFSET))(this);
	}

	::System::Void OKGJDCMAHCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EEGJDPDHMKL_OKGJDCMAHCD_OFFSET))(this);
	}
};
