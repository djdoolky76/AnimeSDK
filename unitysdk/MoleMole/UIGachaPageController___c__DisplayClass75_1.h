#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOCIONKHABJ.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS75_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DD3F0)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS75_1__GACHA_B__1_OFFSET UNITYSDK_OFFSET(0x1C6DD400)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass75_1_TypeDefinitionIndex = 48923;

	template <typename T>
	class UIGachaPageController___c__DisplayClass75_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Nullable_1<::AOCIONKHABJ> newType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS75_1__CTOR_OFFSET))(this);
		}

		::System::Void _Gacha_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS75_1__GACHA_B__1_OFFSET))(this);
		}
	};
}
