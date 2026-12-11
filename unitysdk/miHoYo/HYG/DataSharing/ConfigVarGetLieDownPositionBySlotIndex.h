#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD1ABE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD1AA50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD1AE40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0xAD1AE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD1ABD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD1AA40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLieDownPositionBySlotIndex_TypeDefinitionIndex = 4978;

	class ConfigVarGetLieDownPositionBySlotIndex : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _slotIndex; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _lieDownTargetGuid; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _fallbackPosition; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIEDOWNPOSITIONBYSLOTINDEX_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
