#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/IMJFGMOLJEB.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define KJNHFNHNJJF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19733A60)
#define KJNHFNHNJJF_IBEPEHPDAFC_OFFSET UNITYSDK_OFFSET(0x19733C10)
#define KJNHFNHNJJF_KLLAOEOFAEH_OFFSET UNITYSDK_OFFSET(0x19733C30)
#define KJNHFNHNJJF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19733B80)
#define KJNHFNHNJJF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19733AF0)
#define KJNHFNHNJJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x197339E0)
#define KJNHFNHNJJF__CTOR_OFFSET UNITYSDK_OFFSET(0x19733A50)

inline static constexpr unsigned int KJNHFNHNJJF_TypeDefinitionIndex = 76416;

class KJNHFNHNJJF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x95; // 0x0
	::IMJFGMOLJEB FMLJGGKLAJB; // 0x20
	::UnityEngine::RaycastHit _BMCBMIPEKPK_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJNHFNHNJJF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNHFNHNJJF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNHFNHNJJF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::UnityEngine::RaycastHit IPONNFJIBCF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + KJNHFNHNJJF_PJPMNEMEHCJ_OFFSET))(this, IPONNFJIBCF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNHFNHNJJF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void IBEPEHPDAFC(::UnityEngine::RaycastHit HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + KJNHFNHNJJF_IBEPEHPDAFC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RaycastHit KLLAOEOFAEH()
	{
		return ((::UnityEngine::RaycastHit(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNHFNHNJJF_KLLAOEOFAEH_OFFSET))(this);
	}
};
