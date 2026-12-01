#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define EIENNLKFFIK_CCPFBGKLONF_EDLOGGBEGLD_NBJKHECDHEO_OFFSET UNITYSDK_OFFSET(0x16209A10)
#define EIENNLKFFIK_CCPFBGKLONF_EDLOGGBEGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x16208330)

inline static constexpr unsigned int EIENNLKFFIK_CCPFBGKLONF_EDLOGGBEGLD_TypeDefinitionIndex = 78689;

class EIENNLKFFIK_CCPFBGKLONF_EDLOGGBEGLD : public ::System::Object
{
public:
	::System::Action* PNLHDGLIEDH; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Action_1<::System::Single>* BAPFEBFBMDN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_CCPFBGKLONF_EDLOGGBEGLD__CTOR_OFFSET))(this);
	}

	::System::Void NBJKHECDHEO(::System::Single GNAPBLPOHCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_CCPFBGKLONF_EDLOGGBEGLD_NBJKHECDHEO_OFFSET))(this, GNAPBLPOHCB);
	}
};
