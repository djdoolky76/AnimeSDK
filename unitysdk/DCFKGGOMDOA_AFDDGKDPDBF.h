#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_AFDDGKDPDBF_EOGFDBOGIHC_OFFSET UNITYSDK_OFFSET(0x13AD9810)
#define DCFKGGOMDOA_AFDDGKDPDBF_KOJNEFDDLJF_OFFSET UNITYSDK_OFFSET(0x13AD9800)
#define DCFKGGOMDOA_AFDDGKDPDBF__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD97F0)

inline static constexpr unsigned int DCFKGGOMDOA_AFDDGKDPDBF_TypeDefinitionIndex = 68173;

class DCFKGGOMDOA_AFDDGKDPDBF : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_AFDDGKDPDBF__CTOR_OFFSET))(this);
	}

	::System::Void KOJNEFDDLJF(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_AFDDGKDPDBF_KOJNEFDDLJF_OFFSET))(this, CIDFPCOCMJL);
	}

	::System::Void EOGFDBOGIHC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_AFDDGKDPDBF_EOGFDBOGIHC_OFFSET))(this, CEJDBPLDPBK);
	}
};
