#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FA78A79CACD932EE__CTOR_OFFSET UNITYSDK_OFFSET(0xC065040)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_FA78A79CACD932EE_TypeDefinitionIndex = 11357;

	class AlbumManager_FA78A79CACD932EE : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* BC4FD5E25733084C; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* FB4A647524670AF5; // 0x18
		::System::Boolean EB961AA95716EA6B; // 0x20
		::System::Boolean F13E7F29D6A2BB60; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FA78A79CACD932EE__CTOR_OFFSET))(this);
		}
	};
}
