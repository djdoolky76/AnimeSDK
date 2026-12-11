#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD389630)
#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xD3894A0)
#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP_START_OFFSET UNITYSDK_OFFSET(0xD389350)
#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD3895E0)
#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD389480)
#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xD3895D0)
#define MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xD389490)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTStopSimpleVFXClip_TypeDefinitionIndex = 18229;

	class PTStopSimpleVFXClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* assetPicker; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTOPSIMPLEVFXCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
