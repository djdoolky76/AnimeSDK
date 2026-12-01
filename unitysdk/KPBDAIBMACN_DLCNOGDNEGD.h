#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::MiniGame::BangbooPartyGame { class MonoMarcelBlock; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPBDAIBMACN_DLCNOGDNEGD__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCBBD0)

inline static constexpr unsigned int KPBDAIBMACN_DLCNOGDNEGD_TypeDefinitionIndex = 54419;

class KPBDAIBMACN_DLCNOGDNEGD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>* OEOPBDLAHNC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBDAIBMACN_DLCNOGDNEGD__CTOR_OFFSET))(this);
	}
};
