#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CROPMARKETSOCIALPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC4366C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropMarketSocialPlayerInfo_TypeDefinitionIndex = 12916;

	class CropMarketSocialPlayerInfo : public ::System::Object
	{
	public:
		::System::String* Nickname; // 0x10
		::System::String* Signature; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* TitleIds; // 0x20
		::System::UInt32 Uid; // 0x28
		::System::UInt32 AvatarId; // 0x2C
		::System::Boolean IsOnline; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROPMARKETSOCIALPLAYERINFO__CTOR_OFFSET))(this);
		}
	};
}
