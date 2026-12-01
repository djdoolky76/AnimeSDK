#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHMBMCCDMAE;
namespace MoleMole { class UIHardCoreBossBattletPrepPageController_Context; }

#define MOLEMOLE_UIHARDCOREBOSSBATTLETPREPPAGECONTROLLER___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x170CED80)
#define MOLEMOLE_UIHARDCOREBOSSBATTLETPREPPAGECONTROLLER___C__DISPLAYCLASS2_0__JUMPPAGEWHENHARDMODERANKSREADY_B__0_OFFSET UNITYSDK_OFFSET(0x170D0830)

namespace MoleMole
{
	inline static constexpr unsigned int UIHardCoreBossBattletPrepPageController___c__DisplayClass2_0_TypeDefinitionIndex = 56228;

	class UIHardCoreBossBattletPrepPageController___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::HHMBMCCDMAE* pageParams; // 0x10
		::MoleMole::UIHardCoreBossBattletPrepPageController_Context* context; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHARDCOREBOSSBATTLETPREPPAGECONTROLLER___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _JumpPageWhenHardModeRanksReady_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHARDCOREBOSSBATTLETPREPPAGECONTROLLER___C__DISPLAYCLASS2_0__JUMPPAGEWHENHARDMODERANKSREADY_B__0_OFFSET))(this);
		}
	};
}
