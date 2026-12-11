#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETALLMANAGEMENTPANELGUIDS_OFFSET UNITYSDK_OFFSET(0xD0B2380)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETMANAGEDCROPGUIDSBYPANELGUID_OFFSET UNITYSDK_OFFSET(0xD0B25A0)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETMANAGEDCROPS_OFFSET UNITYSDK_OFFSET(0xD0B28E0)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETPANELGUIDBYCROPGUID_OFFSET UNITYSDK_OFFSET(0xD0B29E0)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GET_GROUPSIZETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xD0B2460)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_ISCROPRELATEDENTITYBYGUID_OFFSET UNITYSDK_OFFSET(0xD0B24B0)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_ISCROPRELATEDENTITY_OFFSET UNITYSDK_OFFSET(0xD0B2690)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD0B27A0)
#define MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B2AD0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCropStatManagerUtil_TypeDefinitionIndex = 17185;

	class CsCropStatManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetAllManagementPanelGuids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETALLMANAGEMENTPANELGUIDS_OFFSET))();
		}

		static ::System::Int32 get_GroupSizeThreshold()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GET_GROUPSIZETHRESHOLD_OFFSET))();
		}

		static ::System::Boolean IsCropRelatedEntityByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_ISCROPRELATEDENTITYBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetManagedCropGuidsByPanelGuid(::System::UInt64 F7D64CD2FDB85810)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETMANAGEDCROPGUIDSBYPANELGUID_OFFSET))(F7D64CD2FDB85810);
		}

		static ::System::Boolean IsCropRelatedEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_ISCROPRELATEDENTITY_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* GetManagedCrops(::miHoYo::HYG::Entities::Entity F26A2B93950A355B)
		{
			return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETMANAGEDCROPS_OFFSET))(F26A2B93950A355B);
		}

		static ::System::UInt64 GetPanelGuidByCropGuid(::System::UInt64 AB79F452FE72E25B)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCROPSTATMANAGERUTIL_GETPANELGUIDBYCROPGUID_OFFSET))(AB79F452FE72E25B);
		}
	};
}
