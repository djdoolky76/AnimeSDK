#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
class PDLAAHJFCAC;

#define PDLAAHJFCAC_OICAJPPHJAN_MGOODIJEPNO_OFFSET UNITYSDK_OFFSET(0x14C89C30)
#define PDLAAHJFCAC_OICAJPPHJAN_OKFDJINMOLC_OFFSET UNITYSDK_OFFSET(0x14C8A080)
#define PDLAAHJFCAC_OICAJPPHJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C89C20)

inline static constexpr unsigned int PDLAAHJFCAC_OICAJPPHJAN_TypeDefinitionIndex = 61978;

class PDLAAHJFCAC_OICAJPPHJAN : public ::System::Object
{
public:
	::PDLAAHJFCAC* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::OMAEGAOCBAK*>* BAOHAILCMHP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLAAHJFCAC_OICAJPPHJAN__CTOR_OFFSET))(this);
	}

	::System::Void MGOODIJEPNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLAAHJFCAC_OICAJPPHJAN_MGOODIJEPNO_OFFSET))(this);
	}

	::System::Void OKFDJINMOLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLAAHJFCAC_OICAJPPHJAN_OKFDJINMOLC_OFFSET))(this);
	}
};
