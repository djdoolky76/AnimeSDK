#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoImageFormat.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class PhotoStorage_ImagePixelSnapshot; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ACAD8D980A140AF1_E7D0361988A4DF66_OFFSET UNITYSDK_OFFSET(0xB8C4080)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ACAD8D980A140AF1__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C4070)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_ACAD8D980A140AF1_TypeDefinitionIndex = 9309;

	class PhotoStorage_ACAD8D980A140AF1 : public ::System::Object
	{
	public:
		::System::String* EFF8DE3240CAF48C; // 0x10
		::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* A546F8ECDE6F0EBB; // 0x18
		::System::Int32 BB0A77866690F871; // 0x20
		::miHoYo::HYG::Album::PhotoImageFormat FE25F91B8C8E97FF; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ACAD8D980A140AF1__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* E7D0361988A4DF66()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ACAD8D980A140AF1_E7D0361988A4DF66_OFFSET))(this);
		}
	};
}
