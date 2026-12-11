#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AED3469EA62FA9EF;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVEINITSTAGE_APPLY_OFFSET UNITYSDK_OFFSET(0xB267D10)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVEINITSTAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2684B0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVEINITSTAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB268420)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int CameraMoveInitStage_TypeDefinitionIndex = 6818;

	class CameraMoveInitStage : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* followOffset; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* y; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* x; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* len; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* lookAtOffset; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVEINITSTAGE__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::AED3469EA62FA9EF* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::AED3469EA62FA9EF*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVEINITSTAGE_APPLY_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVEINITSTAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
