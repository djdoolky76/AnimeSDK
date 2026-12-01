#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAHLJEAGBNI.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Collider; }

#define HJPCFGHDABF_BFCBEKFADPP_OFFSET UNITYSDK_OFFSET(0x188C6110)
#define HJPCFGHDABF_GKLMIPHKPCN_OFFSET UNITYSDK_OFFSET(0x188C6190)
#define HJPCFGHDABF_KHHDJKPGGBF_OFFSET UNITYSDK_OFFSET(0x188C6120)
#define HJPCFGHDABF_LBMDMIHEKEE_OFFSET UNITYSDK_OFFSET(0x188C5FF0)
#define HJPCFGHDABF_MGKALABMFDP_OFFSET UNITYSDK_OFFSET(0x188C6100)
#define HJPCFGHDABF_OHHEMFLGGKI_OFFSET UNITYSDK_OFFSET(0x188C6050)
#define HJPCFGHDABF_OLJHCGMANOG_OFFSET UNITYSDK_OFFSET(0x188C6140)
#define HJPCFGHDABF__CTOR_OFFSET UNITYSDK_OFFSET(0x188C6130)

inline static constexpr unsigned int HJPCFGHDABF_TypeDefinitionIndex = 81013;

class HJPCFGHDABF : public ::PAHLJEAGBNI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPCFGHDABF__CTOR_OFFSET))(this);
	}

	::System::String* LBMDMIHEKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPCFGHDABF_LBMDMIHEKEE_OFFSET))(this);
	}

	::System::Int32 OHHEMFLGGKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPCFGHDABF_OHHEMFLGGKI_OFFSET))(this);
	}

	::System::Boolean MGKALABMFDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPCFGHDABF_MGKALABMFDP_OFFSET))(this);
	}

	::System::Boolean BFCBEKFADPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPCFGHDABF_BFCBEKFADPP_OFFSET))(this);
	}

	::System::Boolean KHHDJKPGGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPCFGHDABF_KHHDJKPGGBF_OFFSET))(this);
	}

	::System::Boolean OLJHCGMANOG(::UnityEngine::Vector3& ECPIAFIGIBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HJPCFGHDABF_OLJHCGMANOG_OFFSET))(this, ECPIAFIGIBD);
	}

	::System::Boolean GKLMIPHKPCN(::UnityEngine::Collider*& ECPAKIFJBGP, ::UnityEngine::Vector3& ECPIAFIGIBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HJPCFGHDABF_GKLMIPHKPCN_OFFSET))(this, ECPAKIFJBGP, ECPIAFIGIBD);
	}
};
