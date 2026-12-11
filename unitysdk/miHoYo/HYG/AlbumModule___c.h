#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SharePhotoReviewRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ALBUMMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FD68D0)
#define MIHOYO_HYG_ALBUMMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD6910)
#define MIHOYO_HYG_ALBUMMODULE___C__SHAREPHOTOREVIEW_B__44_0_OFFSET UNITYSDK_OFFSET(0x9FD6920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c_TypeDefinitionIndex = 23568;

	class AlbumModule___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::SharePhotoReviewRsp*>** StaticGet___9__44_0()
		{
			return (::System::Action_1<::Proto::SharePhotoReviewRsp*>**)Il2CppClass::FromTypeDefinitionIndex(AlbumModule___c_TypeDefinitionIndex)->GetStaticField(0x96F8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AlbumModule___c_TypeDefinitionIndex)->GetStaticField(0x9700, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Void _SharePhotoReview_b__44_0(::Proto::SharePhotoReviewRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__SHAREPHOTOREVIEW_B__44_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
