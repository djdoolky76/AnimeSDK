#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpRecordCollectionType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC09F520)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09F3D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC09F650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xC09F640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC09F510)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09F3C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAllClothIdListByDataType_TypeDefinitionIndex = 11463;

	class ConfigVarGetAllClothIdListByDataType : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _ownerGuid; // 0x20
		::miHoYo::HYG::Entities::DressUpRecordCollectionType _dataType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCLOTHIDLISTBYDATATYPE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
