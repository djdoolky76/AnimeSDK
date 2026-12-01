#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBJMGLKLFGK;
class DCLGNCDHILP;
class EJODLDHODBL;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BBJMGLKLFGK_EMHHDGFMMNF_NOOGOJINKHJ_OFFSET UNITYSDK_OFFSET(0x13AA7810)
#define BBJMGLKLFGK_EMHHDGFMMNF__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA7800)

inline static constexpr unsigned int BBJMGLKLFGK_EMHHDGFMMNF_TypeDefinitionIndex = 39493;

class BBJMGLKLFGK_EMHHDGFMMNF : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::DCLGNCDHILP*>* JPHOHPOBAHE; // 0x10
	::EJODLDHODBL* OCJPKDGEDCC; // 0x18
	::BBJMGLKLFGK* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EMHHDGFMMNF__CTOR_OFFSET))(this);
	}

	::System::Void NOOGOJINKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EMHHDGFMMNF_NOOGOJINKHJ_OFFSET))(this);
	}
};
