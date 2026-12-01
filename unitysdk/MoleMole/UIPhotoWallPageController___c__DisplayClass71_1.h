#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;

#define MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1897E1E0)
#define MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_1__ONCLICKRIGHTCALLBACK_B__1_OFFSET UNITYSDK_OFFSET(0x1897E1F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoWallPageController___c__DisplayClass71_1_TypeDefinitionIndex = 88475;

	template <typename T>
	class UIPhotoWallPageController___c__DisplayClass71_1 : public ::System::Object
	{
	public:
		::BMDBNIIMFNL* friend_; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickRightCallback_b__1(::KFPLIBLCPLG_BILLFDAJGAF r)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_1__ONCLICKRIGHTCALLBACK_B__1_OFFSET))(this, r);
		}
	};
}
