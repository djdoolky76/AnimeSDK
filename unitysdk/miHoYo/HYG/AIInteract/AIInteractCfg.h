#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AIInteract { class BestDistanceInteraction; }

#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_BUILDTAGPRIORITYDICT_OFFSET UNITYSDK_OFFSET(0x9F6AE20)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_CANGETTAGPRIORITY_OFFSET UNITYSDK_OFFSET(0x9F6B070)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_CANINVITEINTERACT_OFFSET UNITYSDK_OFFSET(0x9F6AF90)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_GETTAGPRIORITY_OFFSET UNITYSDK_OFFSET(0x9F6AD00)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_GET_CFG_OFFSET UNITYSDK_OFFSET(0x9F6A940)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F6ABD0)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_RELOADCFG_OFFSET UNITYSDK_OFFSET(0x9F6B180)
#define MIHOYO_HYG_AIINTERACT_AIINTERACTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F6AAD0)

namespace miHoYo::HYG::AIInteract
{
	inline static constexpr unsigned int AIInteractCfg_TypeDefinitionIndex = 23542;

	class AIInteractCfg : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::AIInteract::AIInteractCfg** StaticGet__cfg()
		{
			return (::miHoYo::HYG::AIInteract::AIInteractCfg**)Il2CppClass::FromTypeDefinitionIndex(AIInteractCfg_TypeDefinitionIndex)->GetStaticField(0x95A8, 2);
		}
		// static const ::System::String* Path; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* Tags; // 0x10
		::miHoYo::HYG::AIInteract::BestDistanceInteraction* BestDistanceInteraction; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* InviteInteractTags; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _tagPriorityDict; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::AIInteract::AIInteractCfg* get_Cfg()
		{
			return ((::miHoYo::HYG::AIInteract::AIInteractCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_GET_CFG_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetTagPriority(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_GETTAGPRIORITY_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean CanInviteInteract(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_CANINVITEINTERACT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean CanGetTagPriority(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_CANGETTAGPRIORITY_OFFSET))(this, AF861BD530DB4C30);
		}

		static ::System::Void ReloadCfg()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_RELOADCFG_OFFSET))();
		}

		::System::Void BuildTagPriorityDict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_AIINTERACTCFG_BUILDTAGPRIORITYDICT_OFFSET))(this);
		}
	};
}
