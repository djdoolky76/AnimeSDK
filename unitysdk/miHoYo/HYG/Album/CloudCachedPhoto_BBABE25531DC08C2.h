#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto_F399FD25BD27B6AB; }
namespace miHoYo::HYG::Album { class TransferResult; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2_B6E1068FCD596994_OFFSET UNITYSDK_OFFSET(0x8647250)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2__CTOR_OFFSET UNITYSDK_OFFSET(0x8647240)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_BBABE25531DC08C2_TypeDefinitionIndex = 272;

	class CloudCachedPhoto_BBABE25531DC08C2 : public ::System::Object
	{
	public:
		::System::String* A09A51A467D3784E; // 0x10
		::miHoYo::HYG::Album::CloudCachedPhoto_F399FD25BD27B6AB* E9A0623BF57EBCD1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2__CTOR_OFFSET))(this);
		}

		::System::Void B6E1068FCD596994(::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::TransferResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2_B6E1068FCD596994_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
