#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA49F990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA49F860)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xA4A0160)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA49FAB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A0270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4A0250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4A0260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanJoinMultiUserInteraction_TypeDefinitionIndex = 25029;

	class ConfigVarCanJoinMultiUserInteraction : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _settledStateTags; // 0x28
		::System::Boolean _excludeSelf; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean IsSettled(::miHoYo::HYG::Entities::Entity BF0BE45A36184773)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION_ISSETTLED_OFFSET))(this, BF0BE45A36184773);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANJOINMULTIUSERINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
