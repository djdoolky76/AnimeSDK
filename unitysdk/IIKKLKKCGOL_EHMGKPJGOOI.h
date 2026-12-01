#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIKKLKKCGOL_OJIGKMBOEGE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IIKKLKKCGOL_EHMGKPJGOOI_DCFFLHLHBDE_OFFSET UNITYSDK_OFFSET(0x1560F570)
#define IIKKLKKCGOL_EHMGKPJGOOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1560F560)

inline static constexpr unsigned int IIKKLKKCGOL_EHMGKPJGOOI_TypeDefinitionIndex = 51208;

class IIKKLKKCGOL_EHMGKPJGOOI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO; // 0x10
	::IIKKLKKCGOL_OJIGKMBOEGE* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKKLKKCGOL_EHMGKPJGOOI__CTOR_OFFSET))(this);
	}

	::System::Void DCFFLHLHBDE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IIKKLKKCGOL_EHMGKPJGOOI_DCFFLHLHBDE_OFFSET))(this, GKLLGGAELNG);
	}
};
