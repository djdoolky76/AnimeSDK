#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB80BDE0)
#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG_ONCHANGETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB80BFB0)
#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB80BDC0)
#define MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB80C050)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOPerformObjectClipConfig_TypeDefinitionIndex = 9025;

	class DOPerformObjectClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* socketName; // 0x38
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* assetPicker; // 0x40
		::miHoYo::HYG::Entities::BindingPointSelector bindingPointSelector; // 0x48
		::UnityEngine::Quaternion rotation; // 0x80
		::System::Boolean useSocket; // 0x90
		::System::Boolean useWorldPos; // 0x91
		::System::Boolean UseOverridePosition; // 0x92
		::System::Boolean useWorldRot; // 0x93
		::UnityEngine::Vector3 position; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnChangeTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG_ONCHANGETRANSFORM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPERFORMOBJECTCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
