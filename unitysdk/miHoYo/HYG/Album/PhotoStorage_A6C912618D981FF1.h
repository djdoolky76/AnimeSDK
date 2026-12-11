#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_A6C912618D981FF1_BE22861A1C7E90F0_OFFSET UNITYSDK_OFFSET(0xB8C3F50)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_A6C912618D981FF1__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C3F40)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_A6C912618D981FF1_TypeDefinitionIndex = 9307;

	class PhotoStorage_A6C912618D981FF1 : public ::System::Object
	{
	public:
		::System::String* EFF8DE3240CAF48C; // 0x10
		::Il2CppArray<::System::Byte>* AB86B43DFE29D347; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_A6C912618D981FF1__CTOR_OFFSET))(this);
		}

		::System::String* BE22861A1C7E90F0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_A6C912618D981FF1_BE22861A1C7E90F0_OFFSET))(this);
		}
	};
}
