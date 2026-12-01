#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"

class HPEGKKPINKI;

#define JFDFAMCHEIC_JMBMIKAJEFG_KOLEPCNMIEK_OFFSET UNITYSDK_OFFSET(0x163B9890)
#define JFDFAMCHEIC_JMBMIKAJEFG__CTOR_OFFSET UNITYSDK_OFFSET(0x163B9880)

inline static constexpr unsigned int JFDFAMCHEIC_JMBMIKAJEFG_TypeDefinitionIndex = 71526;

class JFDFAMCHEIC_JMBMIKAJEFG : public ::System::Object
{
public:
	::HPEGKKPINKI* HBJOMBHDEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDFAMCHEIC_JMBMIKAJEFG__CTOR_OFFSET))(this);
	}

	::System::Boolean KOLEPCNMIEK(::MoleMole::Config::SceneConfigRuntimeDataArea FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::SceneConfigRuntimeDataArea))((::PBYTE)hIl2Cpp + JFDFAMCHEIC_JMBMIKAJEFG_KOLEPCNMIEK_OFFSET))(this, FLECECGLAEC);
	}
};
