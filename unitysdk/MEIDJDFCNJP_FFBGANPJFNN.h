#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MEIDJDFCNJP;
class NLIHOEHICEJ;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }

#define MEIDJDFCNJP_FFBGANPJFNN_ACHGBFJFNFB_OFFSET UNITYSDK_OFFSET(0x131ED870)
#define MEIDJDFCNJP_FFBGANPJFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x131ED860)

inline static constexpr unsigned int MEIDJDFCNJP_FFBGANPJFNN_TypeDefinitionIndex = 46475;

class MEIDJDFCNJP_FFBGANPJFNN : public ::System::Object
{
public:
	::MEIDJDFCNJP* FNBOEMNMCMG; // 0x10
	::MoleMole::UIBaseController* OBFJOLOLLIN; // 0x18
	::NLIHOEHICEJ* HFPALBLPPOO; // 0x20
	::MoleMole::UIZenkovWarehousePageController_Context* IDDJJAGMLLM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDJDFCNJP_FFBGANPJFNN__CTOR_OFFSET))(this);
	}

	::System::Void ACHGBFJFNFB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MEIDJDFCNJP_FFBGANPJFNN_ACHGBFJFNFB_OFFSET))(this, KGJJFADDCOI);
	}
};
