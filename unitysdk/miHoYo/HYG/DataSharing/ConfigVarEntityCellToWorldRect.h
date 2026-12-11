#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB48A8E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB48A730)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB48AB30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB48A8C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB48A8D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB48A720)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityCellToWorldRect_TypeDefinitionIndex = 7520;

	class ConfigVarEntityCellToWorldRect
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _planeEntityGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _convertToPivotCoordinate; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _planeId; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2Int>* _entityCell; // 0x40
		::miHoYo::HYG::PlaneSrcType _planeSrc; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCELLTOWORLDRECT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
