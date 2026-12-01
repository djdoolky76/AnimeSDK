#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIDHCKMOBCP.h"

#define AMKLHDJDNGF_DODAELIJBPE_OFFSET UNITYSDK_OFFSET(0x1D12A350)
#define AMKLHDJDNGF_HONOJKPLEHH_OFFSET UNITYSDK_OFFSET(0x1D12A500)
#define AMKLHDJDNGF_NFICFAJHNIL_OFFSET UNITYSDK_OFFSET(0x1D12A3A0)
#define AMKLHDJDNGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A4F0)

inline static constexpr unsigned int AMKLHDJDNGF_TypeDefinitionIndex = 44564;

class AMKLHDJDNGF : public ::KIDHCKMOBCP
{
public:
	::System::Int32 DJLBKEPOKKJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKLHDJDNGF__CTOR_OFFSET))(this);
	}

	::System::Void DODAELIJBPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKLHDJDNGF_DODAELIJBPE_OFFSET))(this);
	}

	::System::Void NFICFAJHNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKLHDJDNGF_NFICFAJHNIL_OFFSET))(this);
	}

	::System::Void HONOJKPLEHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKLHDJDNGF_HONOJKPLEHH_OFFSET))(this);
	}
};
