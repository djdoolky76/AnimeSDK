#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NativeGallery_Permission.h"
#include "unitysdk/System/Object.h"

class NativeGallery_B5C6709183375B89;

#define NATIVEGALLERY_F2BEF6F59F078207_A8AC75EFF40B54AC_OFFSET UNITYSDK_OFFSET(0x143DBCD0)
#define NATIVEGALLERY_F2BEF6F59F078207__CTOR_OFFSET UNITYSDK_OFFSET(0x143DB330)

inline static constexpr unsigned int NativeGallery_F2BEF6F59F078207_TypeDefinitionIndex = 61474;

class NativeGallery_F2BEF6F59F078207 : public ::System::Object
{
public:
	::NativeGallery_B5C6709183375B89* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NATIVEGALLERY_F2BEF6F59F078207__CTOR_OFFSET))(this);
	}

	::System::Void A8AC75EFF40B54AC(::NativeGallery_Permission B77EF9728476584B)
	{
		return ((::System::Void(*)(::PVOID, ::NativeGallery_Permission))((::PBYTE)hIl2Cpp + NATIVEGALLERY_F2BEF6F59F078207_A8AC75EFF40B54AC_OFFSET))(this, B77EF9728476584B);
	}
};
