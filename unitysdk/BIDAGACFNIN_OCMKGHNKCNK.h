#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIDAGACFNIN_OCMKGHNKCNK_FGOONNIABGI_OFFSET UNITYSDK_OFFSET(0x153E1F60)
#define BIDAGACFNIN_OCMKGHNKCNK_PBGNOIONOGJ_OFFSET UNITYSDK_OFFSET(0x153E1F70)
#define BIDAGACFNIN_OCMKGHNKCNK__CTOR_OFFSET UNITYSDK_OFFSET(0x153E1F50)

inline static constexpr unsigned int BIDAGACFNIN_OCMKGHNKCNK_TypeDefinitionIndex = 87331;

class BIDAGACFNIN_OCMKGHNKCNK : public ::System::Object
{
public:
	::System::Action* ACBMFMFOMBH; // 0x10
	::System::Action* ODICOAMIMDA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDAGACFNIN_OCMKGHNKCNK__CTOR_OFFSET))(this);
	}

	::System::Void FGOONNIABGI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIDAGACFNIN_OCMKGHNKCNK_FGOONNIABGI_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PBGNOIONOGJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIDAGACFNIN_OCMKGHNKCNK_PBGNOIONOGJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
