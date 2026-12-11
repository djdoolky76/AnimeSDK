#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2FEA824FEDA10A4_E6FA5D59BAB2DD8C_OFFSET UNITYSDK_OFFSET(0xC079330)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2FEA824FEDA10A4__CTOR_OFFSET UNITYSDK_OFFSET(0xC075A20)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F2FEA824FEDA10A4_TypeDefinitionIndex = 11384;

	class AlbumManager_F2FEA824FEDA10A4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumPhoto* FC04918C8F777BA9; // 0x10
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2FEA824FEDA10A4__CTOR_OFFSET))(this);
		}

		::System::Void E6FA5D59BAB2DD8C(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2FEA824FEDA10A4_E6FA5D59BAB2DD8C_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
