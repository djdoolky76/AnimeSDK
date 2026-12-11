#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LLMBazzarPhotoCommentNotify; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define E46BCDFBADE86814_F0EA3B0BEA214085_A90E67202B2C4EDD_OFFSET UNITYSDK_OFFSET(0xA96B980)
#define E46BCDFBADE86814_F0EA3B0BEA214085__CTOR_OFFSET UNITYSDK_OFFSET(0xA967F50)

inline static constexpr unsigned int E46BCDFBADE86814_F0EA3B0BEA214085_TypeDefinitionIndex = 3668;

class E46BCDFBADE86814_F0EA3B0BEA214085 : public ::System::Object
{
public:
	::Proto::LLMBazzarPhotoCommentNotify* ABC973FDA1E77AF9; // 0x10
	::System::UInt32 A798D77589A1327C; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_F0EA3B0BEA214085__CTOR_OFFSET))(this);
	}

	::System::Void A90E67202B2C4EDD(::System::Boolean B43ACA30C7AD4716, ::miHoYo::HYG::Album::AlbumPhoto* F6C1196248E6BA68)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_F0EA3B0BEA214085_A90E67202B2C4EDD_OFFSET))(this, B43ACA30C7AD4716, F6C1196248E6BA68);
	}
};
