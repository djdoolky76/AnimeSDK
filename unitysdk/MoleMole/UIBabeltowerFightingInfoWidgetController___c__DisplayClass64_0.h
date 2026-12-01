#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;

#define MOLEMOLE_UIBABELTOWERFIGHTINGINFOWIDGETCONTROLLER___C__DISPLAYCLASS64_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBCC4B0)
#define MOLEMOLE_UIBABELTOWERFIGHTINGINFOWIDGETCONTROLLER___C__DISPLAYCLASS64_0__INITREWARD_B__0_OFFSET UNITYSDK_OFFSET(0x1CBCC4C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBabeltowerFightingInfoWidgetController___c__DisplayClass64_0_TypeDefinitionIndex = 51055;

	class UIBabeltowerFightingInfoWidgetController___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::System::Boolean isFinish; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERFIGHTINGINFOWIDGETCONTROLLER___C__DISPLAYCLASS64_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitReward_b__0(::JNHKEENAHLC* data)
		{
			return ((::System::Void(*)(::PVOID, ::JNHKEENAHLC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERFIGHTINGINFOWIDGETCONTROLLER___C__DISPLAYCLASS64_0__INITREWARD_B__0_OFFSET))(this, data);
		}
	};
}
