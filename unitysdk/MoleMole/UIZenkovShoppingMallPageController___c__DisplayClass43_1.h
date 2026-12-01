#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKPANBJLO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_1__CTOR_OFFSET UNITYSDK_OFFSET(0x16DBA770)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_1__TRYSELECTITEMBYID_B__1_OFFSET UNITYSDK_OFFSET(0x16DBA780)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_1__TRYSELECTITEMBYID_B__2_OFFSET UNITYSDK_OFFSET(0x16DBA810)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovShoppingMallPageController___c__DisplayClass43_1_TypeDefinitionIndex = 83733;

	template <typename T>
	class UIZenkovShoppingMallPageController___c__DisplayClass43_1 : public ::System::Object
	{
	public:
		::System::Func_2<::BEEKPANBJLO*, ::System::Boolean>* __9__2; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Int32 targetGoodsId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_1__CTOR_OFFSET))(this);
		}

		::System::Void _TrySelectItemById_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_1__TRYSELECTITEMBYID_B__1_OFFSET))(this);
		}

		::System::Boolean _TrySelectItemById_b__2(::BEEKPANBJLO* good)
		{
			return ((::System::Boolean(*)(::PVOID, ::BEEKPANBJLO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS43_1__TRYSELECTITEMBYID_B__2_OFFSET))(this, good);
		}
	};
}
