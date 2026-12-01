#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CLALCDOIDBN;
class JDCDCLIMJHK;
namespace System { class Action; }

#define JDCDCLIMJHK_FGABEANDLFM_GGBNEJMONHF_OFFSET UNITYSDK_OFFSET(0x178543F0)
#define JDCDCLIMJHK_FGABEANDLFM_IBFGNKIHLHL_OFFSET UNITYSDK_OFFSET(0x178543E0)
#define JDCDCLIMJHK_FGABEANDLFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17853600)

inline static constexpr unsigned int JDCDCLIMJHK_FGABEANDLFM_TypeDefinitionIndex = 70549;

class JDCDCLIMJHK_FGABEANDLFM : public ::System::Object
{
public:
	::JDCDCLIMJHK* FNBOEMNMCMG; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_FGABEANDLFM__CTOR_OFFSET))(this);
	}

	::System::Void IBFGNKIHLHL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_FGABEANDLFM_IBFGNKIHLHL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void GGBNEJMONHF(::CLALCDOIDBN* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CLALCDOIDBN*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_FGABEANDLFM_GGBNEJMONHF_OFFSET))(this, KGJJFADDCOI);
	}
};
