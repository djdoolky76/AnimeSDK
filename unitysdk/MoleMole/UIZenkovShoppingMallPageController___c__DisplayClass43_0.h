#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKPANBJLO;
namespace MoleMole { class UIZenkovShoppingMallPageController; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_0__CTOR_OFFSET UNITYSDK_OFFSET(0x10D12E30)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_0__TRYSELECTITEMBYID_B__0_OFFSET UNITYSDK_OFFSET(0x10D12E40)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_0__TRYSELECTITEMBYID_B__3_OFFSET UNITYSDK_OFFSET(0x10D12ED0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovShoppingMallPageController___c__DisplayClass43_0_TypeDefinitionIndex = 83731;

	class UIZenkovShoppingMallPageController___c__DisplayClass43_0 : public ::System::Object
	{
	public:
		::System::Func_2<::BEEKPANBJLO*, ::System::Boolean>* __9__3; // 0x10
		::MoleMole::UIZenkovShoppingMallPageController* __4__this; // 0x18
		::System::Int32 targetItemId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_0__CTOR_OFFSET))(this);
		}

		::System::Void _TrySelectItemById_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_0__TRYSELECTITEMBYID_B__0_OFFSET))(this);
		}

		::System::Boolean _TrySelectItemById_b__3(::BEEKPANBJLO* good)
		{
			return ((::System::Boolean(*)(::PVOID, ::BEEKPANBJLO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_0__TRYSELECTITEMBYID_B__3_OFFSET))(this, good);
		}
	};
}
