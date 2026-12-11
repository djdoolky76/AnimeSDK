#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB874460)
#define MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST_INVOKE_OFFSET UNITYSDK_OFFSET(0xB874300)
#define MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST__CTOR_OFFSET UNITYSDK_OFFSET(0xB874540)
#define MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB874450)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PopDialogCamAdjust_TypeDefinitionIndex = 9167;

	class PopDialogCamAdjust : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::String* StateName; // 0x0
		::System::Boolean useCustomBlend; // 0x20
		::System::Byte _padding0[0x7];
		::Cinemachine::CinemachineBlendDefinition blendDefinition; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_POPDIALOGCAMADJUST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
