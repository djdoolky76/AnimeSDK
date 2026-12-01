#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_KFMDGKKFFII_HMKCKAHNPNN_OFFSET UNITYSDK_OFFSET(0x13073DC0)
#define IACDMKFJNCH_KFMDGKKFFII_POJOAJCGKKE_OFFSET UNITYSDK_OFFSET(0x13073CB0)
#define IACDMKFJNCH_KFMDGKKFFII__CTOR_OFFSET UNITYSDK_OFFSET(0x13073CA0)

inline static constexpr unsigned int IACDMKFJNCH_KFMDGKKFFII_TypeDefinitionIndex = 52964;

class IACDMKFJNCH_KFMDGKKFFII : public ::System::Object
{
public:
	::System::Action* DIMOLDPMDPH; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KFMDGKKFFII__CTOR_OFFSET))(this);
	}

	::System::Void POJOAJCGKKE(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KFMDGKKFFII_POJOAJCGKKE_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void HMKCKAHNPNN(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KFMDGKKFFII_HMKCKAHNPNN_OFFSET))(this, OOFOCBNMLHG);
	}
};
