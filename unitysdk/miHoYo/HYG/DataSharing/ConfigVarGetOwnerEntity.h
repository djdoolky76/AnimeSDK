#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0xADC5030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xADC5280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_UINT64__GET_VALUE_OFFSET UNITYSDK_OFFSET(0xADC5110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xADC52A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xADC51C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xADC5290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xADC4F50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY___IFIXBASEPROXY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xADC51B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetOwnerEntity_TypeDefinitionIndex = 5232;

	class ConfigVarGetOwnerEntity : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::System::UInt64 _cachedGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::UInt64 miHoYo_HYG_DataSharing_IConfigVar_System_UInt64__get_Value()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_UINT64__GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY___IFIXBASEPROXY_SETTOUNION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_GET_DATATYPE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITY_CLEAR_OFFSET))(this);
		}
	};
}
