#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class BJJPGECILLN;

#define AAIINFABJCB_LKGPGEONGMJ_MPABECAAHPJ_OFFSET UNITYSDK_OFFSET(0x15AC9BC0)
#define AAIINFABJCB_LKGPGEONGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15AC9BB0)

inline static constexpr unsigned int AAIINFABJCB_LKGPGEONGMJ_TypeDefinitionIndex = 70802;

class AAIINFABJCB_LKGPGEONGMJ : public ::System::Object
{
public:
	::MoleMole::EntityHandle CPHNGOJEGPE; // 0x10
	::BJJPGECILLN* BLFANCKFAGK; // 0x20
	::MoleMole::EntityHandle CEPCHLADJEH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIINFABJCB_LKGPGEONGMJ__CTOR_OFFSET))(this);
	}

	::System::Void MPABECAAHPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIINFABJCB_LKGPGEONGMJ_MPABECAAHPJ_OFFSET))(this);
	}
};
