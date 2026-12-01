#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define HNLDCBNADLC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19CEDC00)
#define HNLDCBNADLC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19CEDBB0)
#define HNLDCBNADLC__CTOR_OFFSET UNITYSDK_OFFSET(0x19CEDBA0)

inline static constexpr unsigned int HNLDCBNADLC_TypeDefinitionIndex = 57759;

class HNLDCBNADLC : public ::System::Object
{
public:
	::System::Single ACBKOACIBPG; // 0x10
	::System::Nullable_1<::UnityEngine::Vector3> BEDDJJCANLA; // 0x14
	::System::Byte _padding0[0x8];
	::System::Single JECLENPODPL; // 0x24
	::System::Nullable_1<::UnityEngine::Vector3> KPEHNMIIOLP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDCBNADLC__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDCBNADLC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HNLDCBNADLC_LNGEAACMLEP_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL);
	}
};
