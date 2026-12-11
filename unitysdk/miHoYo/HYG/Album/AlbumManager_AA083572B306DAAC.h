#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AA083572B306DAAC_FDCC0921C3AE1D21_OFFSET UNITYSDK_OFFSET(0xC077CD0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AA083572B306DAAC__CTOR_OFFSET UNITYSDK_OFFSET(0xC077CC0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_AA083572B306DAAC_TypeDefinitionIndex = 11363;

	class AlbumManager_AA083572B306DAAC : public ::System::Object
	{
	public:
		::UnityEngine::Texture2D* FD3041836DF6D607; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
		::System::Boolean F2CD5479652AE2A5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AA083572B306DAAC__CTOR_OFFSET))(this);
		}

		::System::Void FDCC0921C3AE1D21(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AA083572B306DAAC_FDCC0921C3AE1D21_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
