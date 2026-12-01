#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define NIDNGCGNOPH__CTOR_OFFSET UNITYSDK_OFFSET(0x16AF7F40)

inline static constexpr unsigned int NIDNGCGNOPH_TypeDefinitionIndex = 66735;

class NIDNGCGNOPH : public ::System::Object
{
public:
	::OMAEGAOCBAK* HADICAEKCNL; // 0x10
	::IFEGDMKNFCO MCOHOAKDFLK; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x1C
	::IFEGDMKNFCO JPDIELGEOKF; // 0x20
	::IFEGDMKNFCO FHFFCFNFHGK; // 0x24
	::IFEGDMKNFCO CPPPKIBFGGK; // 0x28
	::IFEGDMKNFCO KGHCODIOBNE; // 0x2C
	::IFEGDMKNFCO HEOJIGNCIPK; // 0x30
	::IFEGDMKNFCO JGAAFFLCIEB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDNGCGNOPH__CTOR_OFFSET))(this);
	}
};
