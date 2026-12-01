#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_CIAHPKFFJDM_MHGAKLKCIOO_OFFSET UNITYSDK_OFFSET(0x17495630)
#define CDGKPPPFFFA_CIAHPKFFJDM_NJOMJNNAIEA_OFFSET UNITYSDK_OFFSET(0x174956C0)
#define CDGKPPPFFFA_CIAHPKFFJDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17495620)

inline static constexpr unsigned int CDGKPPPFFFA_CIAHPKFFJDM_TypeDefinitionIndex = 49039;

class CDGKPPPFFFA_CIAHPKFFJDM : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 IMABEPIIOFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_CIAHPKFFJDM__CTOR_OFFSET))(this);
	}

	::System::Void MHGAKLKCIOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_CIAHPKFFJDM_MHGAKLKCIOO_OFFSET))(this);
	}

	::System::Void NJOMJNNAIEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_CIAHPKFFJDM_NJOMJNNAIEA_OFFSET))(this);
	}
};
