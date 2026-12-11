#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UploadGetDownloadUrlRsp; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AlbumModule; }

#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD6620)
#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS52_0__SENDDOWNLOADURLREQUESTBATCH_B__0_OFFSET UNITYSDK_OFFSET(0x9FD6D10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c__DisplayClass52_0_TypeDefinitionIndex = 23572;

	class AlbumModule___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::System::String* playerUid; // 0x10
		::miHoYo::HYG::AlbumModule* __4__this; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* fileKeys; // 0x20
		::System::Int32 generation; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendDownloadUrlRequestBatch_b__0(::Proto::UploadGetDownloadUrlRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS52_0__SENDDOWNLOADURLREQUESTBATCH_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
