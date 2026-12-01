#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define BGPMGLBGAPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x126A8360)
#define BGPMGLBGAPC__CTOR_OFFSET UNITYSDK_OFFSET(0x126A8320)

inline static constexpr unsigned int BGPMGLBGAPC_TypeDefinitionIndex = 89797;

class BGPMGLBGAPC : public ::System::Object
{
public:
	::System::Single OKIMKBPGIOP; // 0x10
	::UnityEngine::Vector2 OANLENAOMED; // 0x14
	::UnityEngine::Vector2 HGMOHKHBBOP; // 0x1C
	::UnityEngine::Vector2 FCLPPAPPDHL; // 0x24
	::UnityEngine::Vector2 EKIJDKDPADL; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector2 LMPIHLKOOAP, ::UnityEngine::Vector2 LDJKNMHDLAO, ::System::Single GOGJODBCPHH, ::System::Single LFNGCGMMHGK, ::System::Single GJBLDFLPKMD, ::System::Single KOMDKKBFNIK, ::System::Single OKCAHLPGDEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BGPMGLBGAPC__CTOR_OFFSET))(this, LMPIHLKOOAP, LDJKNMHDLAO, GOGJODBCPHH, LFNGCGMMHGK, GJBLDFLPKMD, KOMDKKBFNIK, OKCAHLPGDEI);
	}

	::System::Void _ctor_1(::UnityEngine::Vector2 LMPIHLKOOAP, ::UnityEngine::Vector2 LDJKNMHDLAO, ::UnityEngine::Vector2 MKFIPCPIKDA, ::UnityEngine::Vector2 MMDFGBLDJGK, ::System::Single OKCAHLPGDEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + BGPMGLBGAPC__CTOR_1_OFFSET))(this, LMPIHLKOOAP, LDJKNMHDLAO, MKFIPCPIKDA, MMDFGBLDJGK, OKCAHLPGDEI);
	}
};
