#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigMatcherType.h"
#include "unitysdk/miHoYo/HYG/Entities/AnimationConfigAvatarType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define E17173751165EDD8_F661A440E1691298_OFFSET UNITYSDK_OFFSET(0xCE92AD0)
#define E17173751165EDD8__CTOR_OFFSET UNITYSDK_OFFSET(0xCE92AC0)

inline static constexpr unsigned int E17173751165EDD8_TypeDefinitionIndex = 16571;

class E17173751165EDD8 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* FA16A60531B2FF62; // 0x10
	::miHoYo::HYG::Entities::AnimationConfigAvatarType F47E12118A6777FF; // 0x18
	::miHoYo::HYG::DOAnimation::DOAConfigMatcherType F001312809ED3B48; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E17173751165EDD8__CTOR_OFFSET))(this);
	}

	::System::Int32 F661A440E1691298(::E17173751165EDD8* EA7DFFDE8620248D)
	{
		return ((::System::Int32(*)(::PVOID, ::E17173751165EDD8*))((::PBYTE)hIl2Cpp + E17173751165EDD8_F661A440E1691298_OFFSET))(this, EA7DFFDE8620248D);
	}
};
