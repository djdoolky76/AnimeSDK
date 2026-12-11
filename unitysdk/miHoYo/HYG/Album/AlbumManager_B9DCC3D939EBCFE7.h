#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumManager_FA78A79CACD932EE; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B9DCC3D939EBCFE7_ACD6501A37C00BF2_OFFSET UNITYSDK_OFFSET(0xC079740)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B9DCC3D939EBCFE7__CTOR_OFFSET UNITYSDK_OFFSET(0xC065030)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_B9DCC3D939EBCFE7_TypeDefinitionIndex = 11387;

	class AlbumManager_B9DCC3D939EBCFE7 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager_FA78A79CACD932EE* BFADF3D8BE4A3DE6; // 0x10
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B9DCC3D939EBCFE7__CTOR_OFFSET))(this);
		}

		::System::Void ACD6501A37C00BF2(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B9DCC3D939EBCFE7_ACD6501A37C00BF2_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
