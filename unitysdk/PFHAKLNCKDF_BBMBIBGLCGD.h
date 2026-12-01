#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;
class PFHAKLNCKDF;
namespace System { class Action; }

#define PFHAKLNCKDF_BBMBIBGLCGD_BLOOOKNGMEH_OFFSET UNITYSDK_OFFSET(0x1CACAC70)
#define PFHAKLNCKDF_BBMBIBGLCGD_JMCHPICAHCA_OFFSET UNITYSDK_OFFSET(0x1CACAD60)
#define PFHAKLNCKDF_BBMBIBGLCGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACAC60)

inline static constexpr unsigned int PFHAKLNCKDF_BBMBIBGLCGD_TypeDefinitionIndex = 51601;

class PFHAKLNCKDF_BBMBIBGLCGD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::GBMDGBOCCGA* LLHBKILDFBG; // 0x18
	::PFHAKLNCKDF* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_BBMBIBGLCGD__CTOR_OFFSET))(this);
	}

	::System::Void BLOOOKNGMEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_BBMBIBGLCGD_BLOOOKNGMEH_OFFSET))(this);
	}

	::System::Void JMCHPICAHCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_BBMBIBGLCGD_JMCHPICAHCA_OFFSET))(this);
	}
};
