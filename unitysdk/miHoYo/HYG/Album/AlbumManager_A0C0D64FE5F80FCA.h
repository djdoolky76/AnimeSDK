#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class TransferResult; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A0C0D64FE5F80FCA_A8CEEC703C77D275_OFFSET UNITYSDK_OFFSET(0xC07A970)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A0C0D64FE5F80FCA__CTOR_OFFSET UNITYSDK_OFFSET(0xC067090)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A0C0D64FE5F80FCA_TypeDefinitionIndex = 11401;

	class AlbumManager_A0C0D64FE5F80FCA : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x10
		::System::String* E072C1C6AEFA83C0; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A0C0D64FE5F80FCA__CTOR_OFFSET))(this);
		}

		::System::Void A8CEEC703C77D275(::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::TransferResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A0C0D64FE5F80FCA_A8CEEC703C77D275_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
