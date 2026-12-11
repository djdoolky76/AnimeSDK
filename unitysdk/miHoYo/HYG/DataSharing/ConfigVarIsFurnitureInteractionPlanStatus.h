#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/FurnitureInteractionPlanStatus.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class A121F53557C234DC;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB45A80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_CONTAINS_OFFSET UNITYSDK_OFFSET(0xBB45C10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB45D40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBB45EC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xBB46270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB45A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB45EB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsFurnitureInteractionPlanStatus_TypeDefinitionIndex = 9999;

	class ConfigVarIsFurnitureInteractionPlanStatus : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _targetState; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus>* _expected; // 0x28
		::A121F53557C234DC* _planner; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tags; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x40
		::System::Boolean _isEqual; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Boolean Contains(::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus B2712A33F3B58580)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_CONTAINS_OFFSET))(this, B2712A33F3B58580);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITUREINTERACTIONPLANSTATUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
