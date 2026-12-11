#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_PROCESSSTAGEBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA49770)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_PROCESSSTAGEBASE_RESOLVEBLEND_OFFSET UNITYSDK_OFFSET(0xAA498A0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_PROCESSSTAGEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA49710)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int ProcessStageBase_TypeDefinitionIndex = 3844;

	class ProcessStageBase : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* customCurve; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* style; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* time; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_PROCESSSTAGEBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_PROCESSSTAGEBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ResolveBlend(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::Single& AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve*& FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::Single&, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_PROCESSSTAGEBASE_RESOLVEBLEND_OFFSET))(this, EFF8DE3240CAF48C, AFD5C6E23FE127FA, FF7CBD80374EBF06);
		}
	};
}
