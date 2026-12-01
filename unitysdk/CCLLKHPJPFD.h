#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class NPMDJLIFFLE;

#define CCLLKHPJPFD_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1B58E9F0)
#define CCLLKHPJPFD_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1B58EB00)
#define CCLLKHPJPFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58EA90)

inline static constexpr unsigned int CCLLKHPJPFD_TypeDefinitionIndex = 83940;

class CCLLKHPJPFD : public ::LNPHFPJPOHO
{
public:
	::HHNMCKBIJAE* MFIFOOLBMEB; // 0x90
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x98
	::BCELJLLOAFK* HODCBPMEMID; // 0xA0
	::MFGAHCEBGLE* KFBPOGANABI; // 0xA8
	::System::Boolean GBKFBFNDLCL; // 0xB0
	::System::Byte CHHLNPHMICL; // 0xB1
	::System::Byte _padding0[0x2];
	::System::Single MFGNPGJLOKM; // 0xB4
	::UnityEngine::Vector3 DNPCEHAHJKO; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLLKHPJPFD__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLLKHPJPFD_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLLKHPJPFD_DMCMALDCCNL_OFFSET))(this);
	}
};
