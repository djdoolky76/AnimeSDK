#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C74E0)
#define MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0xC2C70F0)
#define MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C7460)
#define MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C70E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CaptureIndoorScreenshot_TypeDefinitionIndex = 12186;

	class CaptureIndoorScreenshot : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::UnityEngine::Vector3 position; // 0x20
		::UnityEngine::Vector3 rotationEuler; // 0x2C
		::UnityEngine::Vector2Int resolution; // 0x38
		::System::String* filePath; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAPTUREINDOORSCREENSHOT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
