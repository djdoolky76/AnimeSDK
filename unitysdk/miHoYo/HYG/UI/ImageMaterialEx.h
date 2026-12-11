#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class RawImage; }

#define MIHOYO_HYG_UI_IMAGEMATERIALEX_PLAY_OFFSET UNITYSDK_OFFSET(0x9AF6F90)
#define MIHOYO_HYG_UI_IMAGEMATERIALEX_START_OFFSET UNITYSDK_OFFSET(0x9AF7140)
#define MIHOYO_HYG_UI_IMAGEMATERIALEX_UPDATE_OFFSET UNITYSDK_OFFSET(0x9AF71E0)
#define MIHOYO_HYG_UI_IMAGEMATERIALEX__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF6F70)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ImageMaterialEx_TypeDefinitionIndex = 2408;

	class ImageMaterialEx : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::RawImage* image; // 0x20
		::UnityEngine::Material* _material; // 0x28
		::System::Int32 frameStartPoint; // 0x30
		::System::Int32 frameEndPoint; // 0x34
		::System::Int32 direction; // 0x38
		::System::Int32 _curPoint; // 0x3C
		::System::Boolean _play; // 0x40
		::System::Byte _padding0[0x7];
		::System::Action* _callback; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEMATERIALEX__CTOR_OFFSET))(this);
		}

		::System::Void Play(::System::Boolean EA338371F011517E, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEMATERIALEX_PLAY_OFFSET))(this, EA338371F011517E, B3D271288425E9AB);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEMATERIALEX_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEMATERIALEX_UPDATE_OFFSET))(this);
		}
	};
}
