#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B989B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B98B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B98CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x8B98C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B989A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B98C80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckObstructionInSight_TypeDefinitionIndex = 20698;

	class ConfigVarCheckObstructionInSight : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _fromEntityGUID; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _toPos; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKOBSTRUCTIONINSIGHT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
