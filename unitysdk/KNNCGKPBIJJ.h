#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDDHIGHIFMF.h"

class GCJHFFHAPGN;
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define KNNCGKPBIJJ_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x17F4BA30)
#define KNNCGKPBIJJ_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x17F4BA70)
#define KNNCGKPBIJJ_HHNLOAKIPGB_OFFSET UNITYSDK_OFFSET(0x17F4BB40)
#define KNNCGKPBIJJ_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x17F4BAB0)
#define KNNCGKPBIJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17F4BA20)

inline static constexpr unsigned int KNNCGKPBIJJ_TypeDefinitionIndex = 45619;

class KNNCGKPBIJJ : public ::CDDHIGHIFMF
{
public:
	::System::Void _ctor(::GCJHFFHAPGN* GNPEADLBJEE, ::MoleMole::GalGame::GalPlayableNodeBase* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::GCJHFFHAPGN*, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + KNNCGKPBIJJ__CTOR_OFFSET))(this, GNPEADLBJEE, HBJOMBHDEDL);
	}

	::System::Void DFPLNBCEOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNCGKPBIJJ_DFPLNBCEOLB_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNCGKPBIJJ_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNCGKPBIJJ_IKJKOKLHINL_OFFSET))(this);
	}

	::System::Void HHNLOAKIPGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNCGKPBIJJ_HHNLOAKIPGB_OFFSET))(this);
	}
};
