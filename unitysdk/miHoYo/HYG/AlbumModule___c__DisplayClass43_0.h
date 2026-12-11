#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ClientPhoto; }
namespace Proto { class PhotoLikeRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class AlbumModule; }

#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS43_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD4510)
#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS43_0__LIKEPHOTO_B__0_OFFSET UNITYSDK_OFFSET(0x9FD6930)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c__DisplayClass43_0_TypeDefinitionIndex = 23569;

	class AlbumModule___c__DisplayClass43_0 : public ::System::Object
	{
	public:
		::Proto::ClientPhoto* photo; // 0x10
		::miHoYo::HYG::AlbumModule* __4__this; // 0x18
		::System::Action_1<::Proto::PhotoLikeRsp*>* callback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS43_0__CTOR_OFFSET))(this);
		}

		::System::Void _LikePhoto_b__0(::Proto::PhotoLikeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS43_0__LIKEPHOTO_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
