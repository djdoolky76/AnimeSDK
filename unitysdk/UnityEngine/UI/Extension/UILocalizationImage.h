#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LMFCMMCLHCM;
namespace System { class String; }
namespace UnityEngine::UI { class Image; }

#define UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x208442C0)
#define UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE_UPDATEIMAGE_1_OFFSET UNITYSDK_OFFSET(0x208443F0)
#define UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE_UPDATEIMAGE_OFFSET UNITYSDK_OFFSET(0x20844390)
#define UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x20844690)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UILocalizationImage_TypeDefinitionIndex = 73622;

	class UILocalizationImage : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* key; // 0x18
		::UnityEngine::UI::Image* _curImage; // 0x20
		::LMFCMMCLHCM* _assetLoadProxy; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateImage(::LMFCMMCLHCM* proxy)
		{
			return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE_UPDATEIMAGE_OFFSET))(this, proxy);
		}

		::System::Void UpdateImage_1(::LMFCMMCLHCM* proxy, ::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UILOCALIZATIONIMAGE_UPDATEIMAGE_1_OFFSET))(this, proxy, key);
		}
	};
}
