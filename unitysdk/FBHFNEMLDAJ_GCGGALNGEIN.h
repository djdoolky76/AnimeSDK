#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/SceneEntityData.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define FBHFNEMLDAJ_GCGGALNGEIN_MFLCOLKANKG_OFFSET UNITYSDK_OFFSET(0x154E25A0)
#define FBHFNEMLDAJ_GCGGALNGEIN__CTOR_OFFSET UNITYSDK_OFFSET(0x154E2590)

inline static constexpr unsigned int FBHFNEMLDAJ_GCGGALNGEIN_TypeDefinitionIndex = 94104;

class FBHFNEMLDAJ_GCGGALNGEIN : public ::System::Object
{
public:
	::Foundation::ViewObject::SceneEntityData IBDBFADMNFJ; // 0x10
	::MBEPEBFDHGC_HIBGLJIDNBK* LHPEHKBGLPD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_GCGGALNGEIN__CTOR_OFFSET))(this);
	}

	::System::Void MFLCOLKANKG(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_GCGGALNGEIN_MFLCOLKANKG_OFFSET))(this, BCEPDKEODDN);
	}
};
