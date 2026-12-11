#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NativeGallery_Permission.h"
#include "unitysdk/System/Object.h"

class NativeGallery_BC642B43E18B1B5A;

#define NATIVEGALLERY_A3D03D3BC7E8A717_ED3B4757008F3028_OFFSET UNITYSDK_OFFSET(0x143DBCB0)
#define NATIVEGALLERY_A3D03D3BC7E8A717__CTOR_OFFSET UNITYSDK_OFFSET(0x143DA950)

inline static constexpr unsigned int NativeGallery_A3D03D3BC7E8A717_TypeDefinitionIndex = 61473;

class NativeGallery_A3D03D3BC7E8A717 : public ::System::Object
{
public:
	::NativeGallery_BC642B43E18B1B5A* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NATIVEGALLERY_A3D03D3BC7E8A717__CTOR_OFFSET))(this);
	}

	::System::Void ED3B4757008F3028(::NativeGallery_Permission B77EF9728476584B)
	{
		return ((::System::Void(*)(::PVOID, ::NativeGallery_Permission))((::PBYTE)hIl2Cpp + NATIVEGALLERY_A3D03D3BC7E8A717_ED3B4757008F3028_OFFSET))(this, B77EF9728476584B);
	}
};
