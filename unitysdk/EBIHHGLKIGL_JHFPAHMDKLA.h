#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class String; }

#define EBIHHGLKIGL_JHFPAHMDKLA_CDGDGBFHLEA_OFFSET UNITYSDK_OFFSET(0x19B69FF0)
#define EBIHHGLKIGL_JHFPAHMDKLA_HOANPKNCODM_OFFSET UNITYSDK_OFFSET(0x19B6A220)
#define EBIHHGLKIGL_JHFPAHMDKLA_OGAIOCCODIC_OFFSET UNITYSDK_OFFSET(0x19B6A230)
#define EBIHHGLKIGL_JHFPAHMDKLA__CTOR_OFFSET UNITYSDK_OFFSET(0x19B69FE0)

inline static constexpr unsigned int EBIHHGLKIGL_JHFPAHMDKLA_TypeDefinitionIndex = 89586;

class EBIHHGLKIGL_JHFPAHMDKLA : public ::System::Object
{
public:
	::System::String* FHPHANJKLHB; // 0x10
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JHFPAHMDKLA__CTOR_OFFSET))(this);
	}

	::System::Void CDGDGBFHLEA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JHFPAHMDKLA_CDGDGBFHLEA_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HOANPKNCODM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JHFPAHMDKLA_HOANPKNCODM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void OGAIOCCODIC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JHFPAHMDKLA_OGAIOCCODIC_OFFSET))(this, KGJJFADDCOI);
	}
};
