#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/B17D72BD697E119D.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { class BlackboardSelectKeyParameterSetting; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class SmallTheaterContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_SMALLTHEATERCONFIG_BUILDINCIDENTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9D61980)
#define MIHOYO_HYG_SMALLTHEATERCONFIG_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0x9D61840)
#define MIHOYO_HYG_SMALLTHEATERCONFIG_CONFIGVARTOINCIDENTPARAMETER_OFFSET UNITYSDK_OFFSET(0x9D61210)
#define MIHOYO_HYG_SMALLTHEATERCONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0x9D61BF0)
#define MIHOYO_HYG_SMALLTHEATERCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9D61C00)
#define MIHOYO_HYG_SMALLTHEATERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D61C80)
#define MIHOYO_HYG_SMALLTHEATERCONFIG_ISCOOLDOWNING_OFFSET UNITYSDK_OFFSET(0x9D615A0)
#define MIHOYO_HYG_SMALLTHEATERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9D61180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SmallTheaterConfig_TypeDefinitionIndex = 22892;

	class SmallTheaterConfig : public ::System::Object
	{
	public:
		::System::UInt64 PerformanceId; // 0x10
		::System::String* Name; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* Condition; // 0x20
		::System::Int32 Priority; // 0x28
		::System::Single CD; // 0x2C
		::System::String* WorldIncidentTemplate; // 0x30
		::System::String* Actor0Role; // 0x38
		::System::String* Actor1Role; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* paraKeyValues; // 0x48
		::System::UInt64 memoryKey; // 0x50
		::miHoYo::HYG::DataSharing::SmallTheaterContext* _reusableContext; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG__CTOR_OFFSET))(this);
		}

		static ::B17D72BD697E119D ConfigVarToIncidentParameter(::miHoYo::HYG::DataSharing::IConfigVar* EA22924C70403BEB, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::B17D72BD697E119D(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_CONFIGVARTOINCIDENTPARAMETER_OFFSET))(EA22924C70403BEB, EFF8DE3240CAF48C);
		}

		::System::Boolean IsCoolDowning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_ISCOOLDOWNING_OFFSET))(this);
		}

		::System::Boolean CheckCondition(::System::UInt64 EF142EAD763A7821, ::System::UInt64 BDFC5C3597079FC1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_CHECKCONDITION_OFFSET))(this, EF142EAD763A7821, BDFC5C3597079FC1);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* BuildIncidentParameters(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_BUILDINCIDENTPARAMETERS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMALLTHEATERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
