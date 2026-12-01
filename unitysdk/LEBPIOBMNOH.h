#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALNPKAGNPKG.h"

class LLCDNGJDBDO;
class PELHIDKOCNC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEBPIOBMNOH_HMIMBDBFEOO_OFFSET UNITYSDK_OFFSET(0x1597A2C0)
#define LEBPIOBMNOH_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1597A2D0)
#define LEBPIOBMNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1597A2B0)

inline static constexpr unsigned int LEBPIOBMNOH_TypeDefinitionIndex = 68348;

class LEBPIOBMNOH : public ::ALNPKAGNPKG
{
public:
	::PELHIDKOCNC* _OEMOFINNJDL_k__BackingField; // 0x28

	::System::Void _ctor(::PELHIDKOCNC* CAMPKMNJCHI, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP, ::System::Boolean KKHBKECAFGP)
	{
		return ((::System::Void(*)(::PVOID, ::PELHIDKOCNC*, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LEBPIOBMNOH__CTOR_OFFSET))(this, CAMPKMNJCHI, KBLFCDIGCEP, KKHBKECAFGP);
	}

	::System::Void HMIMBDBFEOO(::PELHIDKOCNC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PELHIDKOCNC*))((::PBYTE)hIl2Cpp + LEBPIOBMNOH_HMIMBDBFEOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::PELHIDKOCNC* NENCLCNECHM()
	{
		return ((::PELHIDKOCNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBPIOBMNOH_NENCLCNECHM_OFFSET))(this);
	}
};
