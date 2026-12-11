#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA_GETINFOSTRING_OFFSET UNITYSDK_OFFSET(0xBBA6090)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xBBA5FF0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBA6170)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA6280)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA___IFIXBASEPROXY_GETINFOSTRING_OFFSET UNITYSDK_OFFSET(0xBBA6160)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0xBBA5FE0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagUIData_TypeDefinitionIndex = 10173;

	class TagUIData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* nameInGame; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::Texture2D*>* IconAsset; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::String* GetInfoString(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA_GETINFOSTRING_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::String* __iFixBaseProxy_GetInfoString(::miHoYo::HYG::GameplayTags::GameplayTag BB578268137759BE)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA___IFIXBASEPROXY_GETINFOSTRING_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGUIDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
