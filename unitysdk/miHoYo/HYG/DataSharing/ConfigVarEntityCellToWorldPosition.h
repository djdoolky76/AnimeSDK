#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xADA3D20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA3B70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xADA3F70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xADA3D00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xADA3D10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA3B60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityCellToWorldPosition_TypeDefinitionIndex = 5157;

	class ConfigVarEntityCellToWorldPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _convertToPivotCoordinate; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _planeId; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _planeEntityGuid; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2Int>* _entityCell; // 0x40
		::miHoYo::HYG::PlaneSrcType _planeSrc; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
