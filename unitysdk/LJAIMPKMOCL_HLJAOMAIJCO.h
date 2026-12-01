#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LJAIMPKMOCL_HLJAOMAIJCO_APCDFLHLFHI_OFFSET UNITYSDK_OFFSET(0x15D93DB0)
#define LJAIMPKMOCL_HLJAOMAIJCO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D93DA0)

inline static constexpr unsigned int LJAIMPKMOCL_HLJAOMAIJCO_TypeDefinitionIndex = 45381;

class LJAIMPKMOCL_HLJAOMAIJCO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HLJAOMAIJCO__CTOR_OFFSET))(this);
	}

	::System::Void APCDFLHLFHI(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HLJAOMAIJCO_APCDFLHLFHI_OFFSET))(this, FNBDDGINFIM);
	}
};
