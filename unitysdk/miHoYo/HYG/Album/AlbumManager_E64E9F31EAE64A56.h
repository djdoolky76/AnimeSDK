#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E64E9F31EAE64A56_E5258F65D5356A9C_OFFSET UNITYSDK_OFFSET(0xC07A9D0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E64E9F31EAE64A56__CTOR_OFFSET UNITYSDK_OFFSET(0xC0775F0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E64E9F31EAE64A56_TypeDefinitionIndex = 11402;

	class AlbumManager_E64E9F31EAE64A56 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x18
		::System::String* FD790FDF88129595; // 0x20
		::Il2CppArray<::System::Byte>* FE19C21B760263AC; // 0x28
		::System::UInt64 F33E3A874A05CBD2; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E64E9F31EAE64A56__CTOR_OFFSET))(this);
		}

		::System::Void E5258F65D5356A9C(::System::Boolean B43ACA30C7AD4716, ::System::String* E1507C4815E58321, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E64E9F31EAE64A56_E5258F65D5356A9C_OFFSET))(this, B43ACA30C7AD4716, E1507C4815E58321, E072C1C6AEFA83C0);
		}
	};
}
