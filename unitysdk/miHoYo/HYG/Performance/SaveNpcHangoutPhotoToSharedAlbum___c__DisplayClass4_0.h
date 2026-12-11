#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Performance { class SaveNpcHangoutPhotoToSharedAlbum; }

#define MIHOYO_HYG_PERFORMANCE_SAVENPCHANGOUTPHOTOTOSHAREDALBUM___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD088980)
#define MIHOYO_HYG_PERFORMANCE_SAVENPCHANGOUTPHOTOTOSHAREDALBUM___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD088990)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SaveNpcHangoutPhotoToSharedAlbum___c__DisplayClass4_0_TypeDefinitionIndex = 17128;

	class SaveNpcHangoutPhotoToSharedAlbum___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::SaveNpcHangoutPhotoToSharedAlbum* __4__this; // 0x18
		::UnityEngine::Texture2D* texture; // 0x20
		::System::UInt32 token; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SAVENPCHANGOUTPHOTOTOSHAREDALBUM___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SAVENPCHANGOUTPHOTOTOSHAREDALBUM___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
