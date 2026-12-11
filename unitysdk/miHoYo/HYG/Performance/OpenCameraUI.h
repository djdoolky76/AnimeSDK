#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA58DB00)
#define MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI_INVOKE_OFFSET UNITYSDK_OFFSET(0xA58D5C0)
#define MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI__CTOR_OFFSET UNITYSDK_OFFSET(0xA58DA80)
#define MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA58DC40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenCameraUI_TypeDefinitionIndex = 25394;

	class OpenCameraUI : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* taskIdConfigVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* taskPhotoIndexConfigVar; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* canRetakeConfigVar; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENCAMERAUI___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
