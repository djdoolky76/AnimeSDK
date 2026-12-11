#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AffairSyncField.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA725E00)
#define MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER_INVOKE_OFFSET UNITYSDK_OFFSET(0xA725F60)
#define MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA726B50)
#define MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA726B40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcAffairSubmitItemOpenUI_DynamicFilter_TypeDefinitionIndex = 25912;

	class NpcAffairSubmitItemOpenUI_DynamicFilter : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::AffairSyncField itemConfigId; // 0x20
		::Proto::AffairSyncField itemNeedCount; // 0x24
		::Proto::AffairSyncField itemCurCount; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* title; // 0x30
		::System::Boolean isAllConditionsMetForSubmit; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCAFFAIRSUBMITITEMOPENUI_DYNAMICFILTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
