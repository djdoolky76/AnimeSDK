#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A23E51BC1AE22656_F027D3A7B44D9A1C_OFFSET UNITYSDK_OFFSET(0xC078120)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A23E51BC1AE22656__CTOR_OFFSET UNITYSDK_OFFSET(0xC0663C0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A23E51BC1AE22656_TypeDefinitionIndex = 11367;

	class AlbumManager_A23E51BC1AE22656 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* A887F9E0204CEED3; // 0x10
		::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB; // 0x18
		::System::Int32 AD338D9B0DC11361; // 0x20
		::System::Int32 A977240479FAECCE; // 0x24
		::System::Int32 B5B41016BF72B005; // 0x28
		::System::Int32 E5CFD9123B8D1489; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A23E51BC1AE22656__CTOR_OFFSET))(this);
		}

		::System::Void F027D3A7B44D9A1C(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A23E51BC1AE22656_F027D3A7B44D9A1C_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
