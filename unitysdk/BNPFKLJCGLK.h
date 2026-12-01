#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJCJGJIPALH.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class OKDKNEJEKLP;

#define BNPFKLJCGLK_GFDLOPIMNMC_OFFSET UNITYSDK_OFFSET(0x181B0E50)
#define BNPFKLJCGLK__CTOR_OFFSET UNITYSDK_OFFSET(0x181B0E00)

inline static constexpr unsigned int BNPFKLJCGLK_TypeDefinitionIndex = 94583;

class BNPFKLJCGLK : public ::System::Object
{
public:
	::EHKAKHCIPKA* JPJDOOJIDDF; // 0x10
	::OKDKNEJEKLP* KPABMAGOHMB; // 0x18
	::System::UInt32 DHNNKGEPEGJ; // 0x20

	::System::Void _ctor(::EHKAKHCIPKA* EHCLJOPEKGI, ::OKDKNEJEKLP* HJNBCELLPCM)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + BNPFKLJCGLK__CTOR_OFFSET))(this, EHCLJOPEKGI, HJNBCELLPCM);
	}

	::AJCJGJIPALH GFDLOPIMNMC()
	{
		return ((::AJCJGJIPALH(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPFKLJCGLK_GFDLOPIMNMC_OFFSET))(this);
	}
};
