#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AHHEEPLENOB_EAKOICIJGJG_IIHHHLNHJLD_OFFSET UNITYSDK_OFFSET(0x136F59B0)
#define AHHEEPLENOB_EAKOICIJGJG_LOJEKDADIKC_OFFSET UNITYSDK_OFFSET(0x136F59C0)
#define AHHEEPLENOB_EAKOICIJGJG__CTOR_OFFSET UNITYSDK_OFFSET(0x136F59A0)

inline static constexpr unsigned int AHHEEPLENOB_EAKOICIJGJG_TypeDefinitionIndex = 47114;

class AHHEEPLENOB_EAKOICIJGJG : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHEEPLENOB_EAKOICIJGJG__CTOR_OFFSET))(this);
	}

	::System::Void IIHHHLNHJLD(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AHHEEPLENOB_EAKOICIJGJG_IIHHHLNHJLD_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void LOJEKDADIKC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AHHEEPLENOB_EAKOICIJGJG_LOJEKDADIKC_OFFSET))(this, CEJDBPLDPBK);
	}
};
