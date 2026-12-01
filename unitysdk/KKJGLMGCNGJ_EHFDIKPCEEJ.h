#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class NICDLBCBAOA;

#define KKJGLMGCNGJ_EHFDIKPCEEJ_AGDDEEOJAKK_OFFSET UNITYSDK_OFFSET(0x1A6E8B00)
#define KKJGLMGCNGJ_EHFDIKPCEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E8AF0)

inline static constexpr unsigned int KKJGLMGCNGJ_EHFDIKPCEEJ_TypeDefinitionIndex = 96722;

class KKJGLMGCNGJ_EHFDIKPCEEJ : public ::System::Object
{
public:
	::NICDLBCBAOA* GDEBFLKIKFH; // 0x10
	::System::Boolean AAABMDAHHDF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_EHFDIKPCEEJ__CTOR_OFFSET))(this);
	}

	::System::Void AGDDEEOJAKK(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_EHFDIKPCEEJ_AGDDEEOJAKK_OFFSET))(this, FCHGCOHPANN);
	}
};
