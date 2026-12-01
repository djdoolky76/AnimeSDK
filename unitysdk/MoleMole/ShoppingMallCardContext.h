#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ShoppingMallBaseContextBase.h"

class BGOAALCJNBA;
class EBCLJGKEICM;
class IBPFCIAIPLH;
namespace MoleMole { class MonoGamepadRegion; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MOLEMOLE_SHOPPINGMALLCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17277080)

namespace MoleMole
{
	inline static constexpr unsigned int ShoppingMallCardContext_TypeDefinitionIndex = 78540;

	class ShoppingMallCardContext : public ::MoleMole::ShoppingMallBaseContextBase
	{
	public:
		::EBCLJGKEICM* infoBtn; // 0x60
		::EBCLJGKEICM* buyBtn; // 0x68
		::UnityEngine::UI::Extension::UILocalizationText* buyText; // 0x70
		::UnityEngine::UI::Extension::UILocalizationText* priceText; // 0x78
		::UnityEngine::UI::Extension::UITimeWidget* timer; // 0x80
		::EBCLJGKEICM* infoConsoleBtn; // 0x88

		::System::Void _ctor(::BGOAALCJNBA* tabData, ::System::Collections::Generic::List_1<::IBPFCIAIPLH*>* goods, ::MoleMole::MonoGamepadRegion* region, ::System::Action_1<::System::Int32>* onClick, ::UnityEngine::UI::Extension::UITimeWidget* timer, ::EBCLJGKEICM* buyBtn, ::EBCLJGKEICM* infoBtn, ::EBCLJGKEICM* infoConsoleBtn, ::UnityEngine::UI::Extension::UILocalizationText* priceText, ::UnityEngine::UI::Extension::UILocalizationText* buyText)
		{
			return ((::System::Void(*)(::PVOID, ::BGOAALCJNBA*, ::System::Collections::Generic::List_1<::IBPFCIAIPLH*>*, ::MoleMole::MonoGamepadRegion*, ::System::Action_1<::System::Int32>*, ::UnityEngine::UI::Extension::UITimeWidget*, ::EBCLJGKEICM*, ::EBCLJGKEICM*, ::EBCLJGKEICM*, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLCARDCONTEXT__CTOR_OFFSET))(this, tabData, goods, region, onClick, timer, buyBtn, infoBtn, infoConsoleBtn, priceText, buyText);
		}
	};
}
