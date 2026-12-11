#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x85A8B90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85A8CC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x85A8E20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x85A8E00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x85A8E10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85A8CB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasTerrainTag_TypeDefinitionIndex = 100;

	class ConfigVarHasTerrainTag : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _worldPos; // 0x20
		::miHoYo::HYG::BlockTerrainTag _tag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASTERRAINTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
