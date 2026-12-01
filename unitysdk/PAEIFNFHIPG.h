#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PAEIFNFHIPG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17A4FBF0)
#define PAEIFNFHIPG_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x17A4FC50)
#define PAEIFNFHIPG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A4FBE0)

inline static constexpr unsigned int PAEIFNFHIPG_TypeDefinitionIndex = 77485;

class PAEIFNFHIPG : public ::System::Object
{
public:
	::System::Single BNMHFLJGOBH; // 0x10
	::System::UInt32 GEOPHPEJPCB; // 0x14
	::UnityEngine::Vector3 LALLBHBIHKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEIFNFHIPG__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEIFNFHIPG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEIFNFHIPG_PFNHGPFCJCD_OFFSET))(this);
	}
};
