#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedString; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedUInt32; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_FORCESTOPOWNEDCUTSCENE_OFFSET UNITYSDK_OFFSET(0xB9F04F0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9F06A0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB9F0930)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xB9F0880)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB9F0440)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F1210)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9F0860)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xB9F0870)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB9F0850)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowCutscene_TypeDefinitionIndex = 1134;

	class ShowCutscene : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 id; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* position; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* rotation; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* configIds; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* configIdList; // 0x40
		::System::Boolean _enablePauseTimeline; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 _pauseTimelineTime; // 0x4C
		::System::Boolean _finishOverJump; // 0x50
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::DataSharing::ConfigVarFixedUInt32* npcid; // 0x58
		::miHoYo::HYG::DataSharing::ConfigVarFixedString* scenePath; // 0x60
		::miHoYo::HYG::DataSharing::ConfigVarFixedString* sceneTreePath; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE__CTOR_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ForceStopOwnedCutscene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_FORCESTOPOWNEDCUTSCENE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
