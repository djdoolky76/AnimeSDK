#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGCTag.h"

class EditorGuid;
namespace B860F59D02CC2303 { class EF0A2F111A5335B5; }
namespace System { class String; }
namespace miHoYo::HYG { class UGCTag_F2CA1499A462D79D; }
namespace miHoYo::HYG { class UGCTag_F37FC35C69B9BB82; }

#define MIHOYO_HYG_UGCTAGSELECTOR_GETUGCTAG_OFFSET UNITYSDK_OFFSET(0xAEAA080)
#define MIHOYO_HYG_UGCTAGSELECTOR_GET_TAGDESC_OFFSET UNITYSDK_OFFSET(0xAEAA240)
#define MIHOYO_HYG_UGCTAGSELECTOR_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xAEA9FA0)
#define MIHOYO_HYG_UGCTAGSELECTOR_SETSELECTOR_OFFSET UNITYSDK_OFFSET(0xAEA9FD0)
#define MIHOYO_HYG_UGCTAGSELECTOR_TRYGETUGCTAG_OFFSET UNITYSDK_OFFSET(0xAEAA160)
#define MIHOYO_HYG_UGCTAGSELECTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAEAA250)
#define MIHOYO_HYG_UGCTAGSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA9FB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCTagSelector_TypeDefinitionIndex = 5574;

	class UGCTagSelector : public ::System::Object
	{
	public:
		::EditorGuid* tagGuid; // 0x10
		::B860F59D02CC2303::EF0A2F111A5335B5* selector; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::UGCTag F4B3168828339311)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGCTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR__CTOR_1_OFFSET))(this, F4B3168828339311);
		}

		::System::String* get_tagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR_GET_TAGNAME_OFFSET))(this);
		}

		::System::Void SetSelector(::B860F59D02CC2303::EF0A2F111A5335B5* FF8DCE8D2D6AE950)
		{
			return ((::System::Void(*)(::PVOID, ::B860F59D02CC2303::EF0A2F111A5335B5*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR_SETSELECTOR_OFFSET))(this, FF8DCE8D2D6AE950);
		}

		::miHoYo::HYG::UGCTag GetUGCTag(::miHoYo::HYG::UGCTag_F2CA1499A462D79D* E6915E609B0DEEE4)
		{
			return ((::miHoYo::HYG::UGCTag(*)(::PVOID, ::miHoYo::HYG::UGCTag_F2CA1499A462D79D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR_GETUGCTAG_OFFSET))(this, E6915E609B0DEEE4);
		}

		::System::Boolean TryGetUGCTag(::miHoYo::HYG::UGCTag_F37FC35C69B9BB82* EC505EA20269D2F5, ::miHoYo::HYG::UGCTag& F4B3168828339311)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGCTag_F37FC35C69B9BB82*, ::miHoYo::HYG::UGCTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR_TRYGETUGCTAG_OFFSET))(this, EC505EA20269D2F5, F4B3168828339311);
		}

		::System::String* get_tagDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGSELECTOR_GET_TAGDESC_OFFSET))(this);
		}
	};
}
