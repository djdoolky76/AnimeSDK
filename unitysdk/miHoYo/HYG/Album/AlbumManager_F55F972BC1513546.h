#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/UploadContentSourceType.h"
#include "unitysdk/Proto/UploadSystemFeatureType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UploadGetParamRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F55F972BC1513546_F90B37C6A8499AEA_OFFSET UNITYSDK_OFFSET(0xC07A5A0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F55F972BC1513546__CTOR_OFFSET UNITYSDK_OFFSET(0xC063100)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F55F972BC1513546_TypeDefinitionIndex = 11400;

	class AlbumManager_F55F972BC1513546 : public ::System::Object
	{
	public:
		::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* B3D271288425E9AB; // 0x10
		::System::String* A41BE9028678D9E9; // 0x18
		::System::UInt64 F33E3A874A05CBD2; // 0x20
		::Proto::UploadSystemFeatureType E107A7747C6A969E; // 0x28
		::Proto::UploadContentSourceType E98ECB21E1E98506; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F55F972BC1513546__CTOR_OFFSET))(this);
		}

		::System::Void F90B37C6A8499AEA(::Proto::UploadGetParamRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F55F972BC1513546_F90B37C6A8499AEA_OFFSET))(this, B211F7802949BF11);
		}
	};
}
