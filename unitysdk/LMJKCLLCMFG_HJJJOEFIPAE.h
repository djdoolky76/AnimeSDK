#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadModule; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LMJKCLLCMFG_HJJJOEFIPAE__CTOR_OFFSET UNITYSDK_OFFSET(0x15D9CA60)

inline static constexpr unsigned int LMJKCLLCMFG_HJJJOEFIPAE_TypeDefinitionIndex = 86067;

class LMJKCLLCMFG_HJJJOEFIPAE : public ::System::Object
{
public:
	::MoleMole::MonoGamepadModule* COAGNDNFCFN; // 0x10
	::UnityEngine::UI::Extension::UILocalizationText* FKGELHNAGCC; // 0x18
	::System::Int32 GNJBNLEAEOP; // 0x20

	::System::Void _ctor(::MoleMole::MonoGamepadModule* COAGNDNFCFN, ::System::Int32 GNJBNLEAEOP, ::UnityEngine::UI::Extension::UILocalizationText* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_HJJJOEFIPAE__CTOR_OFFSET))(this, COAGNDNFCFN, GNJBNLEAEOP, FKGELHNAGCC);
	}
};
