#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET_GETHOUSEGROUPIDS_OFFSET UNITYSDK_OFFSET(0x9F4B920)
#define MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4BF30)
#define MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9F4B830)
#define MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4B820)
#define MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4C040)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarGetHouseEulerWithOffset_TypeDefinitionIndex = 23477;

	class ConfigVarGetHouseEulerWithOffset : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::UnityEngine::Vector3 positionOffset; // 0x28
		::System::UInt32 houseGroupID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetHouseGroupIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET_GETHOUSEGROUPIDS_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARGETHOUSEEULERWITHOFFSET___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
