#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E3B7AA3C77670CAA_A062F2058D2EC3A4_OFFSET UNITYSDK_OFFSET(0xC0723E0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E3B7AA3C77670CAA_AB57421D384730D1_OFFSET UNITYSDK_OFFSET(0xC078080)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E3B7AA3C77670CAA__CTOR_OFFSET UNITYSDK_OFFSET(0xC0723D0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E3B7AA3C77670CAA_TypeDefinitionIndex = 11365;

	class AlbumManager_E3B7AA3C77670CAA : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* AE10FE8CCA9275C3; // 0x10
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x18
		::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB; // 0x20
		::System::Boolean ECEF4603DA56324F; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 EE7D43BC5EA4C344; // 0x2C
		::System::Int32 AD338D9B0DC11361; // 0x30
		::System::Int32 A49D34EC4D431153; // 0x34
		::System::Int32 B5B41016BF72B005; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E3B7AA3C77670CAA__CTOR_OFFSET))(this);
		}

		::System::Void AB57421D384730D1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E3B7AA3C77670CAA_AB57421D384730D1_OFFSET))(this);
		}

		::System::Void A062F2058D2EC3A4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E3B7AA3C77670CAA_A062F2058D2EC3A4_OFFSET))(this);
		}
	};
}
