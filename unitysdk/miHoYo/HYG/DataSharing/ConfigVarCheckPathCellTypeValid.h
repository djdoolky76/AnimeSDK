#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAAB2AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAAB2C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAAB2DE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB2C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAAB2AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAAB30F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckPathCellTypeValid_TypeDefinitionIndex = 4037;

	class ConfigVarCheckPathCellTypeValid : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _sourcePosition; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* _cellTypes; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPoint; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPATHCELLTYPEVALID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
