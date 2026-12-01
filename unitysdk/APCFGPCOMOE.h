#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define APCFGPCOMOE_JAEMJACJMAB_OFFSET UNITYSDK_OFFSET(0x1371DE90)
#define APCFGPCOMOE_JMCOELDFLJE_OFFSET UNITYSDK_OFFSET(0x1371DEA0)
#define APCFGPCOMOE_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x1371DD00)
#define APCFGPCOMOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1371DCF0)

inline static constexpr unsigned int APCFGPCOMOE_TypeDefinitionIndex = 68860;

class APCFGPCOMOE : public ::System::Object
{
public:
	::System::Func_1<::MoleMole::EntityHandle>* _NCALLPLCMLI_k__BackingField; // 0x10

	::System::Void _ctor(::System::Func_1<::MoleMole::EntityHandle>* KNOLGGBLALO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + APCFGPCOMOE__CTOR_OFFSET))(this, KNOLGGBLALO);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCFGPCOMOE_LGOECBNLPOP_OFFSET))(this);
	}

	::System::Func_1<::MoleMole::EntityHandle>* JAEMJACJMAB()
	{
		return ((::System::Func_1<::MoleMole::EntityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCFGPCOMOE_JAEMJACJMAB_OFFSET))(this);
	}

	::System::Void JMCOELDFLJE(::System::Func_1<::MoleMole::EntityHandle>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + APCFGPCOMOE_JMCOELDFLJE_OFFSET))(this, HNKPIJBBEMN);
	}
};
