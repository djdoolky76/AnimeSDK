#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class IACDMKFJNCH;
class IIIDIAOACIK;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_GLKHKNHEJAM_INALPNPHHBI_OFFSET UNITYSDK_OFFSET(0x1C719840)
#define IACDMKFJNCH_GLKHKNHEJAM_NCPELELPHDL_OFFSET UNITYSDK_OFFSET(0x1C7194E0)
#define IACDMKFJNCH_GLKHKNHEJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7194D0)

inline static constexpr unsigned int IACDMKFJNCH_GLKHKNHEJAM_TypeDefinitionIndex = 53001;

class IACDMKFJNCH_GLKHKNHEJAM : public ::System::Object
{
public:
	::System::Action_1<::BMDBNIIMFNL*>* FBOBPCBMJCP; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GLKHKNHEJAM__CTOR_OFFSET))(this);
	}

	::System::Void NCPELELPHDL(::IIIDIAOACIK* LAGNGNOELFP)
	{
		return ((::System::Void(*)(::PVOID, ::IIIDIAOACIK*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GLKHKNHEJAM_NCPELELPHDL_OFFSET))(this, LAGNGNOELFP);
	}

	::System::Void INALPNPHHBI(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GLKHKNHEJAM_INALPNPHHBI_OFFSET))(this, OOFOCBNMLHG);
	}
};
