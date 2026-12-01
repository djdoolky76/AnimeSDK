#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class PNNJLMFIFJF;
namespace MoleMole::Config { class ConfigUIAnimationFunctionSet; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PNNJLMFIFJF_GHEJKEOICAI_OAILBBLDNAF_OFFSET UNITYSDK_OFFSET(0x1CA99120)
#define PNNJLMFIFJF_GHEJKEOICAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA99110)

inline static constexpr unsigned int PNNJLMFIFJF_GHEJKEOICAI_TypeDefinitionIndex = 88193;

class PNNJLMFIFJF_GHEJKEOICAI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigUIAnimationFunctionSet*>* CJOMFDLAFLI; // 0x10
	::PNNJLMFIFJF* FNBOEMNMCMG; // 0x18
	::System::String* COJHGAPJFHC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_GHEJKEOICAI__CTOR_OFFSET))(this);
	}

	::System::Void OAILBBLDNAF(::ConfigModuleLib::Runtime::LoadOpHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_GHEJKEOICAI_OAILBBLDNAF_OFFSET))(this, OOFOCBNMLHG);
	}
};
