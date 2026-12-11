#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/ParticleExitMode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SkinMeshBinder; }
namespace miHoYo::HYG { class VfxOffsetPoint; }

#define MIHOYO_HYG_PARTICLECONFIGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC541C50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleConfigTool_TypeDefinitionIndex = 1426;

	class ParticleConfigTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector selector; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* _skinMeshBinder; // 0x58
		::miHoYo::HYG::ParticleExitMode exitMode; // 0x60
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* _bindOffset; // 0x68
		::System::Single recycleTime; // 0x70
		::System::Boolean enablePool; // 0x74
		::System::Boolean _enanbleLeaveWorldSpace; // 0x75
		::System::Byte _padding1[0x2];
		::System::Int32 _leaveWorldSpaceBlockNum; // 0x78
		::System::Boolean _unBindRot; // 0x7C
		::System::Boolean _keepWorldScale; // 0x7D
		::System::Byte _padding2[0x2];
		::System::Int32 _delayframe; // 0x80
		::System::Boolean isSharedParticle; // 0x84
		::System::Boolean ignoreEffectLod; // 0x85

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLECONFIGTOOL__CTOR_OFFSET))(this);
		}
	};
}
