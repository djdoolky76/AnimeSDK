#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace DG::Tweening { class Tween; }
namespace MoleMole::SceneMark { class StageTweenAnimData; }

#define AHIHOBECODB_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x7FE020)
#define AHIHOBECODB_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x7FE190)
#define AHIHOBECODB_FLIPFPPNJJC_OFFSET UNITYSDK_OFFSET(0x7FE180)
#define AHIHOBECODB_IKHMBIPMLMH_OFFSET UNITYSDK_OFFSET(0x7FE110)
#define AHIHOBECODB_KEEHHJNOKLK_OFFSET UNITYSDK_OFFSET(0x7FE080)
#define AHIHOBECODB_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x7FE030)
#define AHIHOBECODB_OBALAAJEGFE_OFFSET UNITYSDK_OFFSET(0x7FE100)
#define AHIHOBECODB_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x7FE0E0)
#define AHIHOBECODB_PHOLFOKHGIC_OFFSET UNITYSDK_OFFSET(0x7FE0F0)
#define AHIHOBECODB_PNCFDAJAHFC_OFFSET UNITYSDK_OFFSET(0x7FE120)

inline static constexpr unsigned int AHIHOBECODB_TypeDefinitionIndex = 74696;

struct alignas(8) AHIHOBECODB
{
	::MoleMole::SceneMark::StageTweenAnimData* DLGGBDCBJMH; // 0x10

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_LGOECBNLPOP_OFFSET))(this);
	}

	::DG::Tweening::Tween* KEEHHJNOKLK()
	{
		return ((::DG::Tweening::Tween*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_KEEHHJNOKLK_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AHIHOBECODB_PCNFEKCBABM_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Boolean PHOLFOKHGIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_PHOLFOKHGIC_OFFSET))(this);
	}

	::System::Void OBALAAJEGFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_OBALAAJEGFE_OFFSET))(this);
	}

	::System::Void IKHMBIPMLMH(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AHIHOBECODB_IKHMBIPMLMH_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Boolean PNCFDAJAHFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_PNCFDAJAHFC_OFFSET))(this);
	}

	::System::Boolean FLIPFPPNJJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_FLIPFPPNJJC_OFFSET))(this);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHOBECODB_CEOIEEDEMNJ_OFFSET))(this);
	}
};
