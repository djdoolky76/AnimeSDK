#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class EEDKBBELBEL;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPBPEOBONBN_DADGGCBBNJH_OFFSET UNITYSDK_OFFSET(0xD012A30)
#define HPBPEOBONBN_GFGILNGAEMP_OFFSET UNITYSDK_OFFSET(0xD012A40)
#define HPBPEOBONBN_KCDDLNMMEFK_OFFSET UNITYSDK_OFFSET(0xD012A20)
#define HPBPEOBONBN_LFDLNMILPBB_OFFSET UNITYSDK_OFFSET(0xD012AE0)
#define HPBPEOBONBN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0xD012A50)
#define HPBPEOBONBN__CTOR_OFFSET UNITYSDK_OFFSET(0xD0129C0)

inline static constexpr unsigned int HPBPEOBONBN_TypeDefinitionIndex = 64488;

class HPBPEOBONBN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* KIKOGEGPNPN; // 0x10
	::EEDKBBELBEL* _NDLAJELFNMF_k__BackingField; // 0x18
	::MoleMole::Battle::Entity* _BPCIOCGOJBL_k__BackingField; // 0x20
	::System::Boolean PFNHGPFCJCD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBPEOBONBN__CTOR_OFFSET))(this);
	}

	::System::Void KCDDLNMMEFK(::EEDKBBELBEL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + HPBPEOBONBN_KCDDLNMMEFK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DADGGCBBNJH(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HPBPEOBONBN_DADGGCBBNJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::EEDKBBELBEL* GFGILNGAEMP()
	{
		return ((::EEDKBBELBEL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBPEOBONBN_GFGILNGAEMP_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII(::EEDKBBELBEL* EEIDDDDBLHM, ::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::EEDKBBELBEL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HPBPEOBONBN_OCBKAGJIFII_OFFSET))(this, EEIDDDDBLHM, DALNPOOPHEO);
	}

	::MoleMole::Battle::Entity* LFDLNMILPBB()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBPEOBONBN_LFDLNMILPBB_OFFSET))(this);
	}
};
