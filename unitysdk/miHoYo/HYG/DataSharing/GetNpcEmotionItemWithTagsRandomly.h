#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcLikeItemEmotionFilterType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4ABA70)
#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4ACD80)
#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_ISHATE_OFFSET UNITYSDK_OFFSET(0xC4AB970)
#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4ABC00)
#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4ACF10)
#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4ABA60)
#define MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4ACD70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int GetNpcEmotionItemWithTagsRandomly_TypeDefinitionIndex = 13077;

	class GetNpcEmotionItemWithTagsRandomly
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* excludeCfgId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcConfigIdVar; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* countVar; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* ignoreCfgId; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* tagsList; // 0x40
		::System::UInt32 npcConfigId; // 0x48
		::System::UInt32 count; // 0x4C
		::miHoYo::HYG::DataSharing::NpcLikeItemEmotionFilterType type; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY__CTOR_OFFSET))(this);
		}

		::System::Boolean IsHate(::System::UInt32 A772B446D3E68EC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_ISHATE_OFFSET))(this, A772B446D3E68EC5);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_GETNPCEMOTIONITEMWITHTAGSRANDOMLY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
