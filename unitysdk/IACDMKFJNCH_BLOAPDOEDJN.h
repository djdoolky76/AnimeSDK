#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class LGAKCFGJIAA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_BLOAPDOEDJN_FJHGFEEIAJH_OFFSET UNITYSDK_OFFSET(0x18A20300)
#define IACDMKFJNCH_BLOAPDOEDJN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A202F0)

inline static constexpr unsigned int IACDMKFJNCH_BLOAPDOEDJN_TypeDefinitionIndex = 52969;

class IACDMKFJNCH_BLOAPDOEDJN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LGAKCFGJIAA*>* DJPMIEOILNA; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BLOAPDOEDJN__CTOR_OFFSET))(this);
	}

	::System::Void FJHGFEEIAJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BLOAPDOEDJN_FJHGFEEIAJH_OFFSET))(this);
	}
};
