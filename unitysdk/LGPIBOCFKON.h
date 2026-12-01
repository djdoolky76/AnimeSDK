#pragma once
#include "unitysdk/unitysdk.h"

#define LGPIBOCFKON_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x13F3CBD0)
#define LGPIBOCFKON_IHNKLMLEPDP_OFFSET UNITYSDK_OFFSET(0x13F3C930)
#define LGPIBOCFKON_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x13F3CBF0)
#define LGPIBOCFKON_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x13F3CBC0)
#define LGPIBOCFKON_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13F3C4D0)
#define LGPIBOCFKON_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13F3CA10)
#define LGPIBOCFKON_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13F3C7C0)
#define LGPIBOCFKON_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x13F3CB30)
#define LGPIBOCFKON_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13F3CBE0)
#define LGPIBOCFKON__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3CB80)

inline static constexpr unsigned int LGPIBOCFKON_TypeDefinitionIndex = 45465;

class LGPIBOCFKON
{
public:
	::System::Int32 IPBOOLNKIOD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON__CTOR_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_ONRECYCLE_OFFSET))(this);
	}

	::System::Boolean IHNKLMLEPDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_IHNKLMLEPDP_OFFSET))(this);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPIBOCFKON_MBBEMCLONGF_OFFSET))(this);
	}
};
