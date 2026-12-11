#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AD24DBA4DF6DBF2A_EC6743DFCC1134BC_OFFSET UNITYSDK_OFFSET(0xC077720)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AD24DBA4DF6DBF2A__CTOR_OFFSET UNITYSDK_OFFSET(0xC0770F0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_AD24DBA4DF6DBF2A_TypeDefinitionIndex = 11359;

	class AlbumManager_AD24DBA4DF6DBF2A : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* A39B707EBC248069; // 0x18
		::UnityEngine::Texture2D* F9EA9852BE79F52C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AD24DBA4DF6DBF2A__CTOR_OFFSET))(this);
		}

		::System::Void EC6743DFCC1134BC(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AD24DBA4DF6DBF2A_EC6743DFCC1134BC_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
