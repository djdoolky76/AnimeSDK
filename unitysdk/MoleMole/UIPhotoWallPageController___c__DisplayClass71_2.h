#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGGMHEAKABP;

#define MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1897E890)
#define MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_2__ONCLICKRIGHTCALLBACK_B__2_OFFSET UNITYSDK_OFFSET(0x1897E8A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoWallPageController___c__DisplayClass71_2_TypeDefinitionIndex = 88483;

	template <typename T1, typename T2>
	class UIPhotoWallPageController___c__DisplayClass71_2 : public ::System::Object
	{
	public:
		::KGGMHEAKABP* data; // 0x10
		::System::Object* CS___8__locals2; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_2__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickRightCallback_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS71_2__ONCLICKRIGHTCALLBACK_B__2_OFFSET))(this);
		}
	};
}
