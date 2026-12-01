#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NIBMMCJCOKC.h"

#define MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER___C__DISPLAYCLASS38_2__CTOR_OFFSET UNITYSDK_OFFSET(0x182EC9C0)
#define MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER___C__DISPLAYCLASS38_2__DOBUY_B__1_OFFSET UNITYSDK_OFFSET(0x182EC9D0)
#define MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER___C__DISPLAYCLASS38_2__DOBUY_B__2_OFFSET UNITYSDK_OFFSET(0x182ECA70)

namespace MoleMole
{
	inline static constexpr unsigned int UIShoppingMallV2PageController___c__DisplayClass38_2_TypeDefinitionIndex = 55880;

	template <typename T1, typename T2>
	class UIShoppingMallV2PageController___c__DisplayClass38_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::System::UInt32 tabDataId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER___C__DISPLAYCLASS38_2__CTOR_OFFSET))(this);
		}

		::System::Void _DoBuy_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER___C__DISPLAYCLASS38_2__DOBUY_B__1_OFFSET))(this);
		}

		::System::Void _DoBuy_b__2(::NIBMMCJCOKC e)
		{
			return ((::System::Void(*)(::PVOID, ::NIBMMCJCOKC))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER___C__DISPLAYCLASS38_2__DOBUY_B__2_OFFSET))(this, e);
		}
	};
}
