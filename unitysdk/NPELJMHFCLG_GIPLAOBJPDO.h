#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class NPELJMHFCLG;
namespace MoleMole { class UIBidKingSaleTipsDialogPopWindowController_Context; }

#define NPELJMHFCLG_GIPLAOBJPDO_BBMOPEBKJLJ_OFFSET UNITYSDK_OFFSET(0x1412BF00)
#define NPELJMHFCLG_GIPLAOBJPDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1412BEF0)

inline static constexpr unsigned int NPELJMHFCLG_GIPLAOBJPDO_TypeDefinitionIndex = 65363;

class NPELJMHFCLG_GIPLAOBJPDO : public ::System::Object
{
public:
	::NPELJMHFCLG* FNBOEMNMCMG; // 0x10
	::MoleMole::UIBidKingSaleTipsDialogPopWindowController_Context* IIBKAPGABEG; // 0x18
	::System::Int32 GGOBELEOJPJ; // 0x20
	::System::UInt32 FFFPLGOFBKH; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPELJMHFCLG_GIPLAOBJPDO__CTOR_OFFSET))(this);
	}

	::System::Void BBMOPEBKJLJ(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + NPELJMHFCLG_GIPLAOBJPDO_BBMOPEBKJLJ_OFFSET))(this, DCFGPKLKLCF);
	}
};
