#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CELOEKHJLOL;
namespace System { class Action; }

#define CELOEKHJLOL_BOJEDKKBEDM_ACAPGNHDNGD_OFFSET UNITYSDK_OFFSET(0x12C25F30)
#define CELOEKHJLOL_BOJEDKKBEDM_HNACPAANMHF_OFFSET UNITYSDK_OFFSET(0x12C25E30)
#define CELOEKHJLOL_BOJEDKKBEDM__CTOR_OFFSET UNITYSDK_OFFSET(0x12C25E20)

inline static constexpr unsigned int CELOEKHJLOL_BOJEDKKBEDM_TypeDefinitionIndex = 47214;

class CELOEKHJLOL_BOJEDKKBEDM : public ::System::Object
{
public:
	::CELOEKHJLOL* FNBOEMNMCMG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::System::Int32 BCNOJANGMCD; // 0x20
	::System::Int32 FOFHOIDBDPD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_BOJEDKKBEDM__CTOR_OFFSET))(this);
	}

	::System::Void HNACPAANMHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_BOJEDKKBEDM_HNACPAANMHF_OFFSET))(this);
	}

	::System::Void ACAPGNHDNGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_BOJEDKKBEDM_ACAPGNHDNGD_OFFSET))(this);
	}
};
