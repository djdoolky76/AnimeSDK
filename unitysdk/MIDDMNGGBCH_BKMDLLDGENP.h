#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Renderer; }

#define MIDDMNGGBCH_BKMDLLDGENP_BDCDKMFPKLG_OFFSET UNITYSDK_OFFSET(0x1276A930)
#define MIDDMNGGBCH_BKMDLLDGENP__CTOR_OFFSET UNITYSDK_OFFSET(0x1276A920)

inline static constexpr unsigned int MIDDMNGGBCH_BKMDLLDGENP_TypeDefinitionIndex = 90228;

class MIDDMNGGBCH_BKMDLLDGENP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDDMNGGBCH_BKMDLLDGENP__CTOR_OFFSET))(this);
	}

	::System::Void BDCDKMFPKLG(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIDDMNGGBCH_BKMDLLDGENP_BDCDKMFPKLG_OFFSET))(this, IAGGGPHODLN, BBBBADHKIJJ);
	}
};
