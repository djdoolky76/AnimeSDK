#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_GLITCHSHADERPARAMS_AWAKE_OFFSET UNITYSDK_OFFSET(0x13D15EE0)
#define MOLEMOLE_GLITCHSHADERPARAMS_CHMCHMFCNHF_OFFSET UNITYSDK_OFFSET(0x13D16090)
#define MOLEMOLE_GLITCHSHADERPARAMS_IFJEAGPAPNH_OFFSET UNITYSDK_OFFSET(0x13D15F30)
#define MOLEMOLE_GLITCHSHADERPARAMS_UPDATE_OFFSET UNITYSDK_OFFSET(0x13D161C0)
#define MOLEMOLE_GLITCHSHADERPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x13D16210)

namespace MoleMole
{
	inline static constexpr unsigned int GlitchShaderParams_TypeDefinitionIndex = 55521;

	class GlitchShaderParams : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 CCIEAIDBPBJ; // 0x18
		::UnityEngine::Vector4 NKKNNPAIHPO; // 0x1C
		::System::Byte _padding0[0x4];
		::UnityEngine::Renderer* HLAIMLFBOAD; // 0x30
		::UnityEngine::Transform* KGFNALCOMNN; // 0x38
		::UnityEngine::MaterialPropertyBlock* DJAGBMGHIDL; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCHSHADERPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCHSHADERPARAMS_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCHSHADERPARAMS_UPDATE_OFFSET))(this);
		}

		::System::Void CHMCHMFCNHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCHSHADERPARAMS_CHMCHMFCNHF_OFFSET))(this);
		}

		::System::Void IFJEAGPAPNH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCHSHADERPARAMS_IFJEAGPAPNH_OFFSET))(this);
		}
	};
}
