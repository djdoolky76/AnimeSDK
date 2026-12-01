#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMLPHPPFABB;
namespace MoleMole { class UIInLevelMainPageController; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define LMLPHPPFABB_HMBNOMJCIKA_HMCOCMODJAH_OFFSET UNITYSDK_OFFSET(0x14DC7850)
#define LMLPHPPFABB_HMBNOMJCIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7840)

inline static constexpr unsigned int LMLPHPPFABB_HMBNOMJCIKA_TypeDefinitionIndex = 55928;

class LMLPHPPFABB_HMBNOMJCIKA : public ::System::Object
{
public:
	::LMLPHPPFABB* FNBOEMNMCMG; // 0x10
	::System::Threading::Tasks::TaskCompletionSource_1<::System::Boolean>* FICIDJIOOAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HMBNOMJCIKA__CTOR_OFFSET))(this);
	}

	::System::Void HMCOCMODJAH(::MoleMole::UIInLevelMainPageController* BIHIFKOIDGN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMainPageController*))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HMBNOMJCIKA_HMCOCMODJAH_OFFSET))(this, BIHIFKOIDGN);
	}
};
