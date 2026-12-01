#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAHLJEAGBNI.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Collider; }

#define LBBJAHCBNMI_BFCBEKFADPP_OFFSET UNITYSDK_OFFSET(0x1652AD30)
#define LBBJAHCBNMI_GKLMIPHKPCN_OFFSET UNITYSDK_OFFSET(0x1652ADB0)
#define LBBJAHCBNMI_KHHDJKPGGBF_OFFSET UNITYSDK_OFFSET(0x1652AD40)
#define LBBJAHCBNMI_LBMDMIHEKEE_OFFSET UNITYSDK_OFFSET(0x1652AC10)
#define LBBJAHCBNMI_MGKALABMFDP_OFFSET UNITYSDK_OFFSET(0x1652AD20)
#define LBBJAHCBNMI_OHHEMFLGGKI_OFFSET UNITYSDK_OFFSET(0x1652AC70)
#define LBBJAHCBNMI_OLJHCGMANOG_OFFSET UNITYSDK_OFFSET(0x1652AD60)
#define LBBJAHCBNMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1652AD50)

inline static constexpr unsigned int LBBJAHCBNMI_TypeDefinitionIndex = 91185;

class LBBJAHCBNMI : public ::PAHLJEAGBNI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBJAHCBNMI__CTOR_OFFSET))(this);
	}

	::System::String* LBMDMIHEKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_LBMDMIHEKEE_OFFSET))(this);
	}

	::System::Int32 OHHEMFLGGKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_OHHEMFLGGKI_OFFSET))(this);
	}

	::System::Boolean MGKALABMFDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_MGKALABMFDP_OFFSET))(this);
	}

	::System::Boolean BFCBEKFADPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_BFCBEKFADPP_OFFSET))(this);
	}

	::System::Boolean KHHDJKPGGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_KHHDJKPGGBF_OFFSET))(this);
	}

	::System::Boolean OLJHCGMANOG(::UnityEngine::Vector3& ECPIAFIGIBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_OLJHCGMANOG_OFFSET))(this, ECPIAFIGIBD);
	}

	::System::Boolean GKLMIPHKPCN(::UnityEngine::Collider*& ECPAKIFJBGP, ::UnityEngine::Vector3& ECPIAFIGIBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LBBJAHCBNMI_GKLMIPHKPCN_OFFSET))(this, ECPAKIFJBGP, ECPIAFIGIBD);
	}
};
