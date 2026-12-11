#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D931C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D929B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8D92B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D92B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D931B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D929A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanAlignActorsDistance_TypeDefinitionIndex = 21248;

	class ConfigVarCanAlignActorsDistance : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _targetDistance; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _actorA; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _minThreshold; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _actorB; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _maxVerticalGap; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANALIGNACTORSDISTANCE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
