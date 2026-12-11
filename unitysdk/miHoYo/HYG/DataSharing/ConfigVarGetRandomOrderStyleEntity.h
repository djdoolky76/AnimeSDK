#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA3DC450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3DBDA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA3DBF30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA3DBF20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA3DC440)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3DC430)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRandomOrderStyleEntity_TypeDefinitionIndex = 24780;

	class ConfigVarGetRandomOrderStyleEntity : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _cameraAngle; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*>* _excludeEntities; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* _excludeTags; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMORDERSTYLEENTITY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
