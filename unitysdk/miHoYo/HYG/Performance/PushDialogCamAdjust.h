#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9841470)
#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST_INVOKE_OFFSET UNITYSDK_OFFSET(0x98415A0)
#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9841920)
#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST__CTOR_OFFSET UNITYSDK_OFFSET(0x98413B0)
#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9841460)
#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9841590)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PushDialogCamAdjust_TypeDefinitionIndex = 21804;

	class PushDialogCamAdjust : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::String* StateName; // 0x0
		::UnityEngine::Vector3 offset; // 0x20
		::System::Single fov; // 0x2C
		::System::Single pitch; // 0x30
		::System::Boolean useCustomBlend; // 0x34
		::System::Byte _padding0[0x3];
		::Cinemachine::CinemachineBlendDefinition blendDefinition; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}
