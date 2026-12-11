#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D6AC20)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_PLAYVFX_OFFSET UNITYSDK_OFFSET(0x9D6A5E0)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x9D6A530)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_START_OFFSET UNITYSDK_OFFSET(0x9D6AB00)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6ABB0)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D6ADE0)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x9D6AC10)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x9D6AAF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPlaySimpleVFXClip_TypeDefinitionIndex = 22919;

	class PTPlaySimpleVFXClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* assetPicker; // 0x28
		::System::String* targetActorName; // 0x30
		::System::Boolean bindEntity; // 0x38
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 relativePos; // 0x3C
		::UnityEngine::Vector3 scale; // 0x48
		::UnityEngine::Vector3 relativeEuler; // 0x54
		::UnityEngine::Vector3 localOffset; // 0x60
		::UnityEngine::Vector3 localEuler; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void PlayVfx()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_PLAYVFX_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSIMPLEVFXCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
