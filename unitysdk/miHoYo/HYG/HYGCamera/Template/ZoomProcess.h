#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/Template/ProcessStageBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AED3469EA62FA9EF;
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F2FE0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS_RUN_OFFSET UNITYSDK_OFFSET(0xB5F30F0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F2F50)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F30E0)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int ZoomProcess_TypeDefinitionIndex = 8160;

	class ZoomProcess : public ::miHoYo::HYG::HYGCamera::Template::ProcessStageBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* endLen; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Run(::AED3469EA62FA9EF* B3A520062982CAA4, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::AED3469EA62FA9EF*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_ZOOMPROCESS_RUN_OFFSET))(this, B3A520062982CAA4, AC076349D84DE1D2);
		}
	};
}
