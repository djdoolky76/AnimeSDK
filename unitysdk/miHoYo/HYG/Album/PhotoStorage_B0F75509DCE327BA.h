#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B0F75509DCE327BA_B2E5735200654086_OFFSET UNITYSDK_OFFSET(0xB8C4000)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B0F75509DCE327BA__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C3FF0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_B0F75509DCE327BA_TypeDefinitionIndex = 9308;

	class PhotoStorage_B0F75509DCE327BA : public ::System::Object
	{
	public:
		::System::String* EFF8DE3240CAF48C; // 0x10
		::System::String* B143183874707C41; // 0x18
		::Il2CppArray<::System::Byte>* F1D997596D800F4C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B0F75509DCE327BA__CTOR_OFFSET))(this);
		}

		::System::Boolean B2E5735200654086()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B0F75509DCE327BA_B2E5735200654086_OFFSET))(this);
		}
	};
}
