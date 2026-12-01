#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJECJHNGHHA;
class KCHFHDMHNJG;
class MLCHGLMKNLI;

#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS50_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A191A40)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS50_0__REFRESHSTICKERDATA_B__2_OFFSET UNITYSDK_OFFSET(0x1A191A50)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS50_0__REFRESHSTICKERDATA_B__3_OFFSET UNITYSDK_OFFSET(0x1A191A80)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoSettingChildWindowController___c__DisplayClass50_0_TypeDefinitionIndex = 54883;

	class UIPhotoSettingChildWindowController___c__DisplayClass50_0 : public ::System::Object
	{
	public:
		::KCHFHDMHNJG* tipRuntime; // 0x10
		::HJECJHNGHHA* stickerTemplates; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS50_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshStickerData_b__2(::MLCHGLMKNLI* sticker)
		{
			return ((::System::Boolean(*)(::PVOID, ::MLCHGLMKNLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS50_0__REFRESHSTICKERDATA_B__2_OFFSET))(this, sticker);
		}

		::System::Int32 _RefreshStickerData_b__3(::MLCHGLMKNLI* sticker)
		{
			return ((::System::Int32(*)(::PVOID, ::MLCHGLMKNLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS50_0__REFRESHSTICKERDATA_B__3_OFFSET))(this, sticker);
		}
	};
}
