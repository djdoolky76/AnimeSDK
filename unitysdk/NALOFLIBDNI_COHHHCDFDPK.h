#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NALOFLIBDNI_COHHHCDFDPK_BNDEIDIPEAF_OFFSET UNITYSDK_OFFSET(0x17218AA0)
#define NALOFLIBDNI_COHHHCDFDPK_IONJIOJKOED_OFFSET UNITYSDK_OFFSET(0x17218A90)
#define NALOFLIBDNI_COHHHCDFDPK_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x17218B00)
#define NALOFLIBDNI_COHHHCDFDPK__CTOR_OFFSET UNITYSDK_OFFSET(0x17218A80)

inline static constexpr unsigned int NALOFLIBDNI_COHHHCDFDPK_TypeDefinitionIndex = 73413;

class NALOFLIBDNI_COHHHCDFDPK : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action* JKFFJBIMIOP; // 0x18
	::System::Boolean OHCAFBFJALI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALOFLIBDNI_COHHHCDFDPK__CTOR_OFFSET))(this);
	}

	::System::Void IONJIOJKOED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALOFLIBDNI_COHHHCDFDPK_IONJIOJKOED_OFFSET))(this);
	}

	::System::Void BNDEIDIPEAF(::System::Boolean BJBCMNDPPPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NALOFLIBDNI_COHHHCDFDPK_BNDEIDIPEAF_OFFSET))(this, BJBCMNDPPPL);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALOFLIBDNI_COHHHCDFDPK_LOGBLPBDOBJ_OFFSET))(this);
	}
};
