#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7DA7AC8729CE816_F3FD987084BCB865_OFFSET UNITYSDK_OFFSET(0xC078CA0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7DA7AC8729CE816__CTOR_OFFSET UNITYSDK_OFFSET(0xC06FB40)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E7DA7AC8729CE816_TypeDefinitionIndex = 11380;

	class AlbumManager_E7DA7AC8729CE816 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7DA7AC8729CE816__CTOR_OFFSET))(this);
		}

		::System::Void F3FD987084BCB865(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7DA7AC8729CE816_F3FD987084BCB865_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
