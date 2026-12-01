#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;

#define HCPBCNHPJMI_BKKOANGKGPN_PBMEPEKENFM_OFFSET UNITYSDK_OFFSET(0x17556EA0)
#define HCPBCNHPJMI_BKKOANGKGPN__CTOR_OFFSET UNITYSDK_OFFSET(0x17556E90)

inline static constexpr unsigned int HCPBCNHPJMI_BKKOANGKGPN_TypeDefinitionIndex = 81145;

class HCPBCNHPJMI_BKKOANGKGPN : public ::System::Object
{
public:
	::System::Int32 FNAFPLLBPPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_BKKOANGKGPN__CTOR_OFFSET))(this);
	}

	::System::Boolean PBMEPEKENFM(::ENFCHMFLPFJ* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_BKKOANGKGPN_PBMEPEKENFM_OFFSET))(this, HNCJDLDAJNM);
	}
};
