#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABCIDHOAJGB.h"
#include "unitysdk/AHKMBONIAOC.h"
#include "unitysdk/KGJEMGNJJJE.h"
#include "unitysdk/MoleMole/UI/FlowerShop/EFinishJudge.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/OKBEEEHMOMF.h"
#include "unitysdk/System/Object.h"

#define DGCLFLFAIIJ_BEBCGNMDJLA_OFFSET UNITYSDK_OFFSET(0x10436770)
#define DGCLFLFAIIJ_BNLLNINACOM_OFFSET UNITYSDK_OFFSET(0x104366D0)
#define DGCLFLFAIIJ_HLDNKECJBFG_1_OFFSET UNITYSDK_OFFSET(0x104367D0)
#define DGCLFLFAIIJ_HLDNKECJBFG_OFFSET UNITYSDK_OFFSET(0x10436720)

inline static constexpr unsigned int DGCLFLFAIIJ_TypeDefinitionIndex = 76881;

class DGCLFLFAIIJ : public ::System::Object
{
public:
	static ::AHKMBONIAOC BNLLNINACOM(::KGJEMGNJJJE CEAGOCGEGLH)
	{
		return ((::AHKMBONIAOC(*)(::KGJEMGNJJJE))((::PBYTE)hIl2Cpp + DGCLFLFAIIJ_BNLLNINACOM_OFFSET))(CEAGOCGEGLH);
	}

	static ::System::Boolean HLDNKECJBFG(::MoleMole::UI::FlowerShop::EFinishJudge HNKPIJBBEMN, ::MoleMole::UI::FlowerShop::EFinishJudge GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::MoleMole::UI::FlowerShop::EFinishJudge, ::MoleMole::UI::FlowerShop::EFinishJudge))((::PBYTE)hIl2Cpp + DGCLFLFAIIJ_HLDNKECJBFG_OFFSET))(HNKPIJBBEMN, GCCAJHJKKJI);
	}

	static ::MoleMole::UI::FlowerShop::ESlotType BEBCGNMDJLA(::ABCIDHOAJGB MPGDILAGOIJ)
	{
		return ((::MoleMole::UI::FlowerShop::ESlotType(*)(::ABCIDHOAJGB))((::PBYTE)hIl2Cpp + DGCLFLFAIIJ_BEBCGNMDJLA_OFFSET))(MPGDILAGOIJ);
	}

	static ::System::Boolean HLDNKECJBFG_1(::OKBEEEHMOMF HNKPIJBBEMN, ::OKBEEEHMOMF GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::OKBEEEHMOMF, ::OKBEEEHMOMF))((::PBYTE)hIl2Cpp + DGCLFLFAIIJ_HLDNKECJBFG_1_OFFSET))(HNKPIJBBEMN, GCCAJHJKKJI);
	}
};
