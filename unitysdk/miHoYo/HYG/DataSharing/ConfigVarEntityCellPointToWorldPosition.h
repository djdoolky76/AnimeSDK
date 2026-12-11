#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9ADD80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9ADBF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9AD6A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB9AD690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9ADFD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9ADBE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityCellPointToWorldPosition_TypeDefinitionIndex = 1029;

	class ConfigVarEntityCellPointToWorldPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2>* _entityCellPoint; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _convertToPivotCoordinate; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _planeEntityGuid; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _planeId; // 0x40
		::miHoYo::HYG::PlaneSrcType _planeSrc; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLPOINTTOWORLDPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
