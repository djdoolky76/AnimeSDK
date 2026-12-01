#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class TextItalicAdobeStyle; }

#define MOLEMOLE_MONOSHOOTINGWAVE_AMFCLDGABOP_OFFSET UNITYSDK_OFFSET(0x1AD58AD0)
#define MOLEMOLE_MONOSHOOTINGWAVE_BNMDAEMNKGN_OFFSET UNITYSDK_OFFSET(0x1AD58BB0)
#define MOLEMOLE_MONOSHOOTINGWAVE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1AD587E0)
#define MOLEMOLE_MONOSHOOTINGWAVE_SETTOTALWAVE_OFFSET UNITYSDK_OFFSET(0x1AD58850)
#define MOLEMOLE_MONOSHOOTINGWAVE_STARTNEXTWAVE_OFFSET UNITYSDK_OFFSET(0x1AD58920)
#define MOLEMOLE_MONOSHOOTINGWAVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD58B60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoShootingWave_TypeDefinitionIndex = 62204;

	class MonoShootingWave : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* progressBar; // 0x18
		::UnityEngine::UI::TextItalicAdobeStyle* current; // 0x20
		::UnityEngine::UI::TextItalicAdobeStyle* total; // 0x28
		::System::Int32 HDNNKOADDAF; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Coroutine* GLGBCCLMBNL; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_INITIALIZE_OFFSET))(this);
		}

		::System::Void SetTotalWave(::System::Int32 DCPHDHIKJPF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_SETTOTALWAVE_OFFSET))(this, DCPHDHIKJPF);
		}

		::System::Void StartNextWave(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_STARTNEXTWAVE_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void BNMDAEMNKGN(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_BNMDAEMNKGN_OFFSET))(this, DFIICEFONJO);
		}

		::System::Collections::IEnumerator* AMFCLDGABOP(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_AMFCLDGABOP_OFFSET))(this, NBEGCDAHBFN);
		}
	};
}
