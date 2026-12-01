#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class KKJGLMGCNGJ_EHFDIKPCEEJ;

#define KKJGLMGCNGJ_HHMBHNDDMJM_OKOBGMLCENA_OFFSET UNITYSDK_OFFSET(0x15B71BB0)
#define KKJGLMGCNGJ_HHMBHNDDMJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15B71BA0)

inline static constexpr unsigned int KKJGLMGCNGJ_HHMBHNDDMJM_TypeDefinitionIndex = 96719;

class KKJGLMGCNGJ_HHMBHNDDMJM : public ::System::Object
{
public:
	::KKJGLMGCNGJ_EHFDIKPCEEJ* JOKIHLJDNPP; // 0x10
	::BMDBNIIMFNL* FCHGCOHPANN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_HHMBHNDDMJM__CTOR_OFFSET))(this);
	}

	::System::Void OKOBGMLCENA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_HHMBHNDDMJM_OKOBGMLCENA_OFFSET))(this);
	}
};
