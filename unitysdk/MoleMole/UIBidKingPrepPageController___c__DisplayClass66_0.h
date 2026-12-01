#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOJAECPODC;

#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1945A590)
#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS66_0__ONSTAGEROWCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x1945A5A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPrepPageController___c__DisplayClass66_0_TypeDefinitionIndex = 51965;

	class UIBidKingPrepPageController___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Int32 stageId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnStageRowClick_b__0(::INOJAECPODC* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::INOJAECPODC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS66_0__ONSTAGEROWCLICK_B__0_OFFSET))(this, item);
		}
	};
}
