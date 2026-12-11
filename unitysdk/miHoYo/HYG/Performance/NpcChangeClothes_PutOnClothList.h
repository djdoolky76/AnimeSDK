#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Dressup_ClothTargetType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B7900)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST_INVOKE_OFFSET UNITYSDK_OFFSET(0xC6B6FA0)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B7A40)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B7B00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcChangeClothes_PutOnClothList_TypeDefinitionIndex = 13786;

	class NpcChangeClothes_PutOnClothList : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::miHoYo::HYG::Entities::GameplayUtilities_Dressup_ClothTargetType clothTargetType; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* clothes; // 0x30
		::System::Boolean withPerform; // 0x38
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* _clothesBuffer; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PUTONCLOTHLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
