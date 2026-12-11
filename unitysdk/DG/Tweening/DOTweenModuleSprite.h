#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/ColorOptions.h"
#include "unitysdk/UnityEngine/Color.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class SpriteRenderer; }

#define DG_TWEENING_DOTWEENMODULESPRITE_DOBLENDABLECOLOR_OFFSET UNITYSDK_OFFSET(0x8415AF0)
#define DG_TWEENING_DOTWEENMODULESPRITE_DOCOLOR_OFFSET UNITYSDK_OFFSET(0x8415D40)
#define DG_TWEENING_DOTWEENMODULESPRITE_DOFADE_OFFSET UNITYSDK_OFFSET(0x8415970)
#define DG_TWEENING_DOTWEENMODULESPRITE_DOGRADIENTCOLOR_OFFSET UNITYSDK_OFFSET(0x8415EA0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleSprite_TypeDefinitionIndex = 46313;

	class DOTweenModuleSprite : public ::System::Object
	{
	public:
		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade(::UnityEngine::SpriteRenderer* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::SpriteRenderer*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE_DOFADE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor(::UnityEngine::SpriteRenderer* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::SpriteRenderer*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE_DOBLENDABLECOLOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor(::UnityEngine::SpriteRenderer* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::SpriteRenderer*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE_DOCOLOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Sequence* DOGradientColor(::UnityEngine::SpriteRenderer* A729875DF9D84702, ::UnityEngine::Gradient* F92D9A62297C1E37, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::SpriteRenderer*, ::UnityEngine::Gradient*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE_DOGRADIENTCOLOR_OFFSET))(A729875DF9D84702, F92D9A62297C1E37, AFD5C6E23FE127FA);
		}
	};
}
