#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OJFNHNBCEMC.h"

class DNJPGKGBFNK;
class MAHKNLHJJIG_KHJEDNPLHBJ;

#define MAHKNLHJJIG_NDPLABGGABM_JPPOBCKJFIL_OFFSET UNITYSDK_OFFSET(0x12E75A50)
#define MAHKNLHJJIG_NDPLABGGABM__CTOR_OFFSET UNITYSDK_OFFSET(0x12E75A40)

inline static constexpr unsigned int MAHKNLHJJIG_NDPLABGGABM_TypeDefinitionIndex = 66093;

class MAHKNLHJJIG_NDPLABGGABM : public ::System::Object
{
public:
	::DNJPGKGBFNK* PHHDCIKMJBO; // 0x10
	::MAHKNLHJJIG_KHJEDNPLHBJ* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_NDPLABGGABM__CTOR_OFFSET))(this);
	}

	::System::Void JPPOBCKJFIL(::OJFNHNBCEMC FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::OJFNHNBCEMC))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_NDPLABGGABM_JPPOBCKJFIL_OFFSET))(this, FEJGHKDKIIL);
	}
};
