#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Sprite; }
namespace miHoYo::HYG::Load { class AssetLoadProxy; }

#define MIHOYO_HYG_LOAD_ASSETLOADPROXY___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x661BF80)
#define MIHOYO_HYG_LOAD_ASSETLOADPROXY___C__DISPLAYCLASS6_0__LOADSPRITEASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x661D050)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int AssetLoadProxy___c__DisplayClass6_0_TypeDefinitionIndex = 30719;

	class AssetLoadProxy___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::Sprite*>* callback; // 0x10
		::System::String* path; // 0x18
		::miHoYo::HYG::Load::AssetLoadProxy* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadSpriteAsync_b__0(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ASSETLOADPROXY___C__DISPLAYCLASS6_0__LOADSPRITEASYNC_B__0_OFFSET))(this, E6FC202C970E78C9);
		}
	};
}
