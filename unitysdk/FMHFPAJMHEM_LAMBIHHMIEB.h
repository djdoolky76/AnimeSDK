#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMHFPAJMHEM_DNNIBJMAIIF;

#define FMHFPAJMHEM_LAMBIHHMIEB_NBFHMAEENFO_OFFSET UNITYSDK_OFFSET(0x1776E360)
#define FMHFPAJMHEM_LAMBIHHMIEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1776E350)

inline static constexpr unsigned int FMHFPAJMHEM_LAMBIHHMIEB_TypeDefinitionIndex = 81591;

class FMHFPAJMHEM_LAMBIHHMIEB : public ::System::Object
{
public:
	::FMHFPAJMHEM_DNNIBJMAIIF* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_LAMBIHHMIEB__CTOR_OFFSET))(this);
	}

	::System::Boolean NBFHMAEENFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_LAMBIHHMIEB_NBFHMAEENFO_OFFSET))(this);
	}
};
