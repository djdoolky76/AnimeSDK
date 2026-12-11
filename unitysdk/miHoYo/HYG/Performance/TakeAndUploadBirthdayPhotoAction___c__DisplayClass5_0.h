#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Performance { class TakeAndUploadBirthdayPhotoAction; }

#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAB31910)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xAB31920)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xAB31A30)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xAB31B30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int TakeAndUploadBirthdayPhotoAction___c__DisplayClass5_0_TypeDefinitionIndex = 4185;

	class TakeAndUploadBirthdayPhotoAction___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::String*>* __9__1; // 0x10
		::miHoYo::HYG::Album::AlbumManager* albumManager; // 0x18
		::miHoYo::HYG::Performance::TakeAndUploadBirthdayPhotoAction* __4__this; // 0x20
		::System::String* aliasSnapshot; // 0x28
		::System::Action_1<::System::Boolean>* __9__2; // 0x30
		::System::Action_1<::System::Int32>* callback; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET))(this, A4B9D9E250027540);
		}

		::System::Void _Invoke_b__1(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}

		::System::Void _Invoke_b__2(::System::Boolean F97DAC604283E2A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___C__DISPLAYCLASS5_0__INVOKE_B__2_OFFSET))(this, F97DAC604283E2A0);
		}
	};
}
