#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/ZXing/BarcodeFormat.h"

namespace System { class String; }
namespace ZXing::Common { class BitMatrix; }
namespace ZXing::Common { class EncodingOptions; }

#define ZXING_COLOR32RENDERER_GET_BACKGROUND_OFFSET UNITYSDK_OFFSET(0x153F0F30)
#define ZXING_COLOR32RENDERER_GET_FOREGROUND_OFFSET UNITYSDK_OFFSET(0x153F13A0)
#define ZXING_COLOR32RENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x153F11F0)
#define ZXING_COLOR32RENDERER_SET_BACKGROUND_OFFSET UNITYSDK_OFFSET(0x153F11E0)
#define ZXING_COLOR32RENDERER_SET_FOREGROUND_OFFSET UNITYSDK_OFFSET(0x153F11D0)
#define ZXING_COLOR32RENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x153F0F40)

namespace ZXing
{
	inline static constexpr unsigned int Color32Renderer_TypeDefinitionIndex = 58712;

	class Color32Renderer : public ::System::Object
	{
	public:
		::UnityEngine::Color32 _Foreground_k__BackingField; // 0x10
		::UnityEngine::Color32 _Background_k__BackingField; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_COLOR32RENDERER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color32 get_Background()
		{
			return ((::UnityEngine::Color32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_COLOR32RENDERER_GET_BACKGROUND_OFFSET))(this);
		}

		::System::Void set_Foreground(::UnityEngine::Color32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + ZXING_COLOR32RENDERER_SET_FOREGROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Background(::UnityEngine::Color32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + ZXING_COLOR32RENDERER_SET_BACKGROUND_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Color32>* Render(::ZXing::Common::BitMatrix* EF4AF53544376F82, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::String* EE7BAD7D08F5004D, ::ZXing::Common::EncodingOptions* ACC27FDF5E202582)
		{
			return ((::Il2CppArray<::UnityEngine::Color32>*(*)(::PVOID, ::ZXing::Common::BitMatrix*, ::ZXing::BarcodeFormat, ::System::String*, ::ZXing::Common::EncodingOptions*))((::PBYTE)hIl2Cpp + ZXING_COLOR32RENDERER_RENDER_OFFSET))(this, EF4AF53544376F82, FE25F91B8C8E97FF, EE7BAD7D08F5004D, ACC27FDF5E202582);
		}

		::UnityEngine::Color32 get_Foreground()
		{
			return ((::UnityEngine::Color32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_COLOR32RENDERER_GET_FOREGROUND_OFFSET))(this);
		}
	};
}
