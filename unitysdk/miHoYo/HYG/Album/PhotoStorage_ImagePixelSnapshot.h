#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB8C3E40)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0xB8C3E10)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB8C3E30)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_PIXELS_OFFSET UNITYSDK_OFFSET(0xB8C3E00)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB8C3E20)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C3830)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_ImagePixelSnapshot_TypeDefinitionIndex = 9306;

	class PhotoStorage_ImagePixelSnapshot : public ::System::Object
	{
	public:
		::System::UInt32 _Height_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeArray_1<::System::Byte> _pixels; // 0x18
		::System::Byte _padding1[0x8];
		::System::UInt32 _Width_k__BackingField; // 0x28
		::UnityEngine::Experimental::Rendering::GraphicsFormat _Format_k__BackingField; // 0x2C

		::System::Void _ctor(::Unity::Collections::NativeArray_1<::System::Byte> E798180C1A9CA1ED, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::UInt32 A3E33A54D93E6797, ::System::UInt32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT__CTOR_OFFSET))(this, E798180C1A9CA1ED, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_Pixels()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_PIXELS_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::GraphicsFormat get_Format()
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_FORMAT_OFFSET))(this);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_WIDTH_OFFSET))(this);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_GET_HEIGHT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_IMAGEPIXELSNAPSHOT_DISPOSE_OFFSET))(this);
		}
	};
}
