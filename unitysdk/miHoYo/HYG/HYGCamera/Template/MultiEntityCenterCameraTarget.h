#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/Template/TargetStageBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

class AED3469EA62FA9EF;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FE1180)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET_RESOLVE_OFFSET UNITYSDK_OFFSET(0x9FE1280)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE1880)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FE18F0)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int MultiEntityCenterCameraTarget_TypeDefinitionIndex = 23599;

	class MultiEntityCenterCameraTarget : public ::miHoYo::HYG::HYGCamera::Template::TargetStageBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::List_1<::System::UInt64>*>* entityGuids; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Resolve(::AED3469EA62FA9EF* B3A520062982CAA4, ::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::AED3469EA62FA9EF*, ::miHoYo::HYG::HYGCamera::CameraTarget&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET_RESOLVE_OFFSET))(this, B3A520062982CAA4, A729875DF9D84702);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_MULTIENTITYCENTERCAMERATARGET___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
