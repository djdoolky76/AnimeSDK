#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/TextureParameter.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xD4597E0)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xD4599F0)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD459B50)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xD459C10)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD459D20)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xD459AA0)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xD459940)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xD459890)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD459C00)
#define MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xD459CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentTextureParameter_TypeDefinitionIndex = 18531;

	class EnvironmentTextureParameter : public ::UnityEngine::Rendering::TextureParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::Texture*>* EPHelper; // 0x28

		::System::Void _ctor(::UnityEngine::Texture* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Texture* GetValue()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GETVALUE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_value()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTTEXTUREPARAMETER_GET_VALUE_OFFSET))(this);
		}
	};
}
