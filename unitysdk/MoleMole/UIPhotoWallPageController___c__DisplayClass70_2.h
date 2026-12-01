#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGGMHEAKABP;

#define MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS70_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1897DDA0)
#define MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS70_2__ONCLICKLEFTCALLBACK_B__2_OFFSET UNITYSDK_OFFSET(0x1897DDB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoWallPageController___c__DisplayClass70_2_TypeDefinitionIndex = 88476;

	template <typename T1, typename T2>
	class UIPhotoWallPageController___c__DisplayClass70_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::KGGMHEAKABP* data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS70_2__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickLeftCallback_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLPAGECONTROLLER___C__DISPLAYCLASS70_2__ONCLICKLEFTCALLBACK_B__2_OFFSET))(this);
		}
	};
}
