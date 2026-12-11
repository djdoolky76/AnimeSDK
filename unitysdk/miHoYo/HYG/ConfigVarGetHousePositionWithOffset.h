#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET_GETHOUSEGROUPIDS_OFFSET UNITYSDK_OFFSET(0xB0EEC60)
#define MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0EEB50)
#define MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB0EEA50)
#define MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EF270)
#define MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0EEB40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarGetHousePositionWithOffset_TypeDefinitionIndex = 6293;

	class ConfigVarGetHousePositionWithOffset : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::UnityEngine::Vector3 positionOffset; // 0x28
		::System::UInt32 houseGroupID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetHouseGroupIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET_GETHOUSEGROUPIDS_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEPOSITIONWITHOFFSET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
