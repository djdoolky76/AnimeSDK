#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6A79C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_COLLECTRESIDENTSSORTEDBYFAVOUR_OFFSET UNITYSDK_OFFSET(0xA6A7D70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_COMPAREFAVOURDESCTHENIDASC_OFFSET UNITYSDK_OFFSET(0xA6A7B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_FINDRESIDENTINDEX_OFFSET UNITYSDK_OFFSET(0xA6A8B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6A8340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKRANDOMRESIDENTFROMRANK3_OFFSET UNITYSDK_OFFSET(0xA6A8220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKSLOT0_OFFSET UNITYSDK_OFFSET(0xA6A78C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKSLOT1_OFFSET UNITYSDK_OFFSET(0xA6A8A80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKSLOT2_OFFSET UNITYSDK_OFFSET(0xA6A7C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA6A8480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A7AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6A79B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6A8CA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBirthdayPTDynamicNpcSlots_TypeDefinitionIndex = 25629;

	class ConfigVarBirthdayPTDynamicNpcSlots : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _residentFavourBuf; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _interviewNpcCfgId; // 0x28
		::System::UInt32 _backupNpc2; // 0x30
		::System::UInt32 _backupNpc1; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS__CTOR_OFFSET))(this);
		}

		::System::UInt32 PickSlot0(::System::Collections::Generic::List_1<::System::Object*>* A3072335DB17D9E1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKSLOT0_OFFSET))(this, A3072335DB17D9E1);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Int32 CompareFavourDescThenIdAsc(::miHoYo::HYG::DataSharing::ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry BF834F5665C88EA2, ::miHoYo::HYG::DataSharing::ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::DataSharing::ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry, ::miHoYo::HYG::DataSharing::ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_COMPAREFAVOURDESCTHENIDASC_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::UInt32 PickSlot2(::System::Collections::Generic::List_1<::System::Object*>* A3072335DB17D9E1, ::System::Int32 A97E9BD0DF0D74B7)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKSLOT2_OFFSET))(this, A3072335DB17D9E1, A97E9BD0DF0D74B7);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Void CollectResidentsSortedByFavour(::System::Collections::Generic::List_1<::System::Object*>* E660328B60F6370A)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_COLLECTRESIDENTSSORTEDBYFAVOUR_OFFSET))(E660328B60F6370A);
		}

		::System::UInt32 PickRandomResidentFromRank3(::System::Collections::Generic::List_1<::System::Object*>* A3072335DB17D9E1, ::System::Int32 A97E9BD0DF0D74B7)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKRANDOMRESIDENTFROMRANK3_OFFSET))(this, A3072335DB17D9E1, A97E9BD0DF0D74B7);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::UInt32 PickSlot1(::System::UInt32 B20D355CA8D5797C, ::System::Collections::Generic::List_1<::System::Object*>* A3072335DB17D9E1, ::System::Int32 A97E9BD0DF0D74B7)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_PICKSLOT1_OFFSET))(this, B20D355CA8D5797C, A3072335DB17D9E1, A97E9BD0DF0D74B7);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Int32 FindResidentIndex(::System::Collections::Generic::List_1<::System::Object*>* A3072335DB17D9E1, ::System::Int32 A97E9BD0DF0D74B7, ::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBIRTHDAYPTDYNAMICNPCSLOTS_FINDRESIDENTINDEX_OFFSET))(A3072335DB17D9E1, A97E9BD0DF0D74B7, F342E1E0860FA90A);
		}
	};
}
