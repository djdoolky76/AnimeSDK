#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7D5C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7D5AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7D5ED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D63B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7D5C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7D5EC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRandomOrderStyleConfigId_TypeDefinitionIndex = 8916;

	class ConfigVarGetRandomOrderStyleConfigId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _cameraAngle; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* _excludeTags; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*>* _excludeEntities; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLECONFIGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
