#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FED945E1EBA4AFA2_B49479F77CB14A76_OFFSET UNITYSDK_OFFSET(0xC079050)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FED945E1EBA4AFA2__CTOR_OFFSET UNITYSDK_OFFSET(0xC063DD0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_FED945E1EBA4AFA2_TypeDefinitionIndex = 11382;

	class AlbumManager_FED945E1EBA4AFA2 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FED945E1EBA4AFA2__CTOR_OFFSET))(this);
		}

		::System::Void B49479F77CB14A76(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0, ::System::Int64 FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FED945E1EBA4AFA2_B49479F77CB14A76_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0, FFBE49A82BA1ACC4);
		}
	};
}
