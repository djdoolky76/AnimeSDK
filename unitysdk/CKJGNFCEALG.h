#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class EPKLHLAGKOI;
class NHFOPCHGPJK;

#define CKJGNFCEALG_BMOHIGBFEDC_OFFSET UNITYSDK_OFFSET(0x17BE36F0)
#define CKJGNFCEALG_DKDNCOEFEOE_OFFSET UNITYSDK_OFFSET(0x17BE38A0)
#define CKJGNFCEALG_FNILDMBNOOB_OFFSET UNITYSDK_OFFSET(0x17BE3820)
#define CKJGNFCEALG_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x17BE35F0)
#define CKJGNFCEALG_LPDPLDDPOJA_OFFSET UNITYSDK_OFFSET(0x17BE3A80)
#define CKJGNFCEALG_ONSTART_OFFSET UNITYSDK_OFFSET(0x17BE35B0)
#define CKJGNFCEALG__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE36E0)

inline static constexpr unsigned int CKJGNFCEALG_TypeDefinitionIndex = 62352;

class CKJGNFCEALG : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKJGNFCEALG__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKJGNFCEALG_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKJGNFCEALG_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void BMOHIGBFEDC(::EPKLHLAGKOI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EPKLHLAGKOI*))((::PBYTE)hIl2Cpp + CKJGNFCEALG_BMOHIGBFEDC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void FNILDMBNOOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKJGNFCEALG_FNILDMBNOOB_OFFSET))(this);
	}

	::System::Void DKDNCOEFEOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKJGNFCEALG_DKDNCOEFEOE_OFFSET))(this);
	}

	::System::Void LPDPLDDPOJA(::NHFOPCHGPJK* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::NHFOPCHGPJK*))((::PBYTE)hIl2Cpp + CKJGNFCEALG_LPDPLDDPOJA_OFFSET))(this, KGJJFADDCOI);
	}
};
