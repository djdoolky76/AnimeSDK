#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HKDBOOFPOJF_JJFPFOCNLCF_INLBGIIBGJM_OFFSET UNITYSDK_OFFSET(0x188C8930)
#define HKDBOOFPOJF_JJFPFOCNLCF__CTOR_OFFSET UNITYSDK_OFFSET(0x188C8920)

inline static constexpr unsigned int HKDBOOFPOJF_JJFPFOCNLCF_TypeDefinitionIndex = 54273;

class HKDBOOFPOJF_JJFPFOCNLCF : public ::System::Object
{
public:
	::System::Int32 CGOPNKBPIMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDBOOFPOJF_JJFPFOCNLCF__CTOR_OFFSET))(this);
	}

	::System::Void INLBGIIBGJM(::System::Int32 BONJPKKOKFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKDBOOFPOJF_JJFPFOCNLCF_INLBGIIBGJM_OFFSET))(this, BONJPKKOKFK);
	}
};
