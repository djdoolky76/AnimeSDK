#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBHMNJDKPLM;
class KPKOHBLGLEO;
class OIGGCGCLPBH;

#define KPKOHBLGLEO_POPBFCJCOBC_KFCNBJMJDNN_OFFSET UNITYSDK_OFFSET(0x167FB000)
#define KPKOHBLGLEO_POPBFCJCOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x167FAFF0)

inline static constexpr unsigned int KPKOHBLGLEO_POPBFCJCOBC_TypeDefinitionIndex = 62607;

class KPKOHBLGLEO_POPBFCJCOBC : public ::System::Object
{
public:
	::HBHMNJDKPLM* DFAEJKIBHIJ; // 0x10
	::KPKOHBLGLEO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_POPBFCJCOBC__CTOR_OFFSET))(this);
	}

	::System::Void KFCNBJMJDNN(::System::Boolean FNBDDGINFIM, ::OIGGCGCLPBH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::OIGGCGCLPBH*))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_POPBFCJCOBC_KFCNBJMJDNN_OFFSET))(this, FNBDDGINFIM, KGJJFADDCOI);
	}
};
