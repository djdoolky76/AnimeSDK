#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EnvironmentTextureParameter.h"

class FF37C97EBF199631;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ESTEXTUREPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0xC5990E0)
#define MIHOYO_HYG_ESTEXTUREPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC599030)
#define MIHOYO_HYG_ESTEXTUREPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xC598F80)
#define MIHOYO_HYG_ESTEXTUREPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0xC5991D0)
#define MIHOYO_HYG_ESTEXTUREPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC598F10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESTextureParameter_TypeDefinitionIndex = 13276;

	class ESTextureParameter : public ::miHoYo::HYG::EnvironmentTextureParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x30

		::System::Void _ctor(::UnityEngine::Texture2D* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESTEXTUREPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESTEXTUREPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESTEXTUREPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESTEXTUREPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESTEXTUREPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}
	};
}
