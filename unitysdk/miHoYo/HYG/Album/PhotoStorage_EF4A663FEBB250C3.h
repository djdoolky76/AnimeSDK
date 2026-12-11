#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EF4A663FEBB250C3_B5BCA444A6DE0A04_OFFSET UNITYSDK_OFFSET(0xB8C4110)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EF4A663FEBB250C3__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C4100)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_EF4A663FEBB250C3_TypeDefinitionIndex = 9310;

	class PhotoStorage_EF4A663FEBB250C3 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* AB86B43DFE29D347; // 0x10
		::System::String* EFF8DE3240CAF48C; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EF4A663FEBB250C3__CTOR_OFFSET))(this);
		}

		::System::Boolean B5BCA444A6DE0A04()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EF4A663FEBB250C3_B5BCA444A6DE0A04_OFFSET))(this);
		}
	};
}
