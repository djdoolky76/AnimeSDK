#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/Template/ProcessStageBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AED3469EA62FA9EF;
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB241280)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS_RUN_OFFSET UNITYSDK_OFFSET(0xB240E00)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS__CTOR_OFFSET UNITYSDK_OFFSET(0xB240D70)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB240D60)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int OrbitProcess_TypeDefinitionIndex = 6773;

	class OrbitProcess : public ::miHoYo::HYG::HYGCamera::Template::ProcessStageBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* endY; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* endX; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* direction; // 0x38
		::System::Boolean driveY; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Run(::AED3469EA62FA9EF* B3A520062982CAA4, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::AED3469EA62FA9EF*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS_RUN_OFFSET))(this, B3A520062982CAA4, AC076349D84DE1D2);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ORBITPROCESS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
