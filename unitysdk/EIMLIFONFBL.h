#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJBLCBANFEG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define EIMLIFONFBL_DCOPFDDCDGK_OFFSET UNITYSDK_OFFSET(0x1AC80740)
#define EIMLIFONFBL_JHGEABLEFNN_OFFSET UNITYSDK_OFFSET(0x1AC80060)
#define EIMLIFONFBL_KGFGDMEFBCG_OFFSET UNITYSDK_OFFSET(0x1AC80450)
#define EIMLIFONFBL_KHIPKCFEGOP_OFFSET UNITYSDK_OFFSET(0x1AC7FF00)
#define EIMLIFONFBL_NMCPBEPOMCK_OFFSET UNITYSDK_OFFSET(0x1AC802F0)
#define EIMLIFONFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC7FEF0)

inline static constexpr unsigned int EIMLIFONFBL_TypeDefinitionIndex = 78014;

class EIMLIFONFBL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMLIFONFBL__CTOR_OFFSET))(this);
	}

	static ::System::Void KHIPKCFEGOP(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + EIMLIFONFBL_KHIPKCFEGOP_OFFSET))(GKLLGGAELNG, BAOFJNDGGCL);
	}

	static ::System::Void JHGEABLEFNN(::MoleMole::EntityHandle HFBDFEMDFMI)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + EIMLIFONFBL_JHGEABLEFNN_OFFSET))(HFBDFEMDFMI);
	}

	static ::System::Void NMCPBEPOMCK(::MoleMole::EntityHandle HFBDFEMDFMI, ::JJBLCBANFEG BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::JJBLCBANFEG))((::PBYTE)hIl2Cpp + EIMLIFONFBL_NMCPBEPOMCK_OFFSET))(HFBDFEMDFMI, BAOFJNDGGCL);
	}

	static ::System::Void KGFGDMEFBCG(::MoleMole::EntityHandle HFBDFEMDFMI)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + EIMLIFONFBL_KGFGDMEFBCG_OFFSET))(HFBDFEMDFMI);
	}

	static ::System::Void DCOPFDDCDGK(::MoleMole::EntityHandle HFBDFEMDFMI)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + EIMLIFONFBL_DCOPFDDCDGK_OFFSET))(HFBDFEMDFMI);
	}
};
