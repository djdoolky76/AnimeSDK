#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LOADINGMASKCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC9081D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadingMaskContext_TypeDefinitionIndex = 14846;

	class LoadingMaskContext : public ::System::Object
	{
	public:
		::System::String* style; // 0x10
		::System::String* desc; // 0x18
		::System::Int32 closePolicy; // 0x20
		::System::Int32 mode; // 0x24
		::System::Boolean isStarExploreLoading; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 progressMode; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADINGMASKCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
