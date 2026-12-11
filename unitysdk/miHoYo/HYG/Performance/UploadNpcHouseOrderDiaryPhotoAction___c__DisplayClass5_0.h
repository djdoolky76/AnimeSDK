#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }
namespace miHoYo::HYG::Performance { class UploadNpcHouseOrderDiaryPhotoAction; }

#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB517EF0)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___C__DISPLAYCLASS5_0__UPLOADANDBINDALIAS_B__0_OFFSET UNITYSDK_OFFSET(0xB517F00)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___C__DISPLAYCLASS5_0__UPLOADANDBINDALIAS_B__1_OFFSET UNITYSDK_OFFSET(0xB518180)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int UploadNpcHouseOrderDiaryPhotoAction___c__DisplayClass5_0_TypeDefinitionIndex = 7763;

	class UploadNpcHouseOrderDiaryPhotoAction___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* album; // 0x10
		::miHoYo::HYG::Performance::UploadNpcHouseOrderDiaryPhotoAction* __4__this; // 0x18
		::UnityEngine::Texture2D* texture; // 0x20
		::System::Action_1<::System::Boolean>* __9__1; // 0x28
		::System::Action_1<::System::Int32>* callback; // 0x30
		::miHoYo::HYG::Album::AlbumPhoto* photo; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _UploadAndBindAlias_b__0(::System::Boolean EA9C4211943990F2, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___C__DISPLAYCLASS5_0__UPLOADANDBINDALIAS_B__0_OFFSET))(this, EA9C4211943990F2, E072C1C6AEFA83C0);
		}

		::System::Void _UploadAndBindAlias_b__1(::System::Boolean F528F305FBB35D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___C__DISPLAYCLASS5_0__UPLOADANDBINDALIAS_B__1_OFFSET))(this, F528F305FBB35D30);
		}
	};
}
