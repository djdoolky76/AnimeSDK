#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBNGHGGNPL.h"
#include "unitysdk/FDFLIPFBBJB.h"
#include "unitysdk/JFNLILDNPOG.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier { class GalGameFilterMaterial; }
namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier { class GalGameMaterialState; }
namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier { class GalGameWeatherBlock; }
namespace UnityEngine { class Material; }

#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET_BPDPIIGDDKL_OFFSET UNITYSDK_OFFSET(0x18F7E770)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET_JCIFKCAGFAI_OFFSET UNITYSDK_OFFSET(0x18F7E5B0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET_JCLOAHBDKNJ_OFFSET UNITYSDK_OFFSET(0x18F7E6F0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x18F7E550)

namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier
{
	inline static constexpr unsigned int GalGameMaterialPreset_TypeDefinitionIndex = 77930;

	class GalGameMaterialPreset : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameFilterMaterial*>* filterMaterials; // 0x18
		::Il2CppArray<::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameWeatherBlock*>* weatherBlocks; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET__CTOR_OFFSET))(this);
		}

		::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameMaterialState* JCIFKCAGFAI(::BPBNGHGGNPL JDPMMGGJLKK, ::FDFLIPFBBJB NBEGCDAHBFN)
		{
			return ((::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameMaterialState*(*)(::PVOID, ::BPBNGHGGNPL, ::FDFLIPFBBJB))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET_JCIFKCAGFAI_OFFSET))(this, JDPMMGGJLKK, NBEGCDAHBFN);
		}

		::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameWeatherBlock* JCLOAHBDKNJ(::BPBNGHGGNPL NFOKIOOBLDG)
		{
			return ((::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameWeatherBlock*(*)(::PVOID, ::BPBNGHGGNPL))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET_JCLOAHBDKNJ_OFFSET))(this, NFOKIOOBLDG);
		}

		::UnityEngine::Material* BPDPIIGDDKL(::JFNLILDNPOG GKKBDEMAFPL)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::JFNLILDNPOG))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEMATERIALPRESET_BPDPIIGDDKL_OFFSET))(this, GKKBDEMAFPL);
		}
	};
}
