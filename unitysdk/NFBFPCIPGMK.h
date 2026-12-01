#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OJFBPLLOBJM;
namespace MoleMole::Vehicle { class VehicleCollider; }
namespace MoleMole::Vehicle { class VehicleConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NFBFPCIPGMK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16F043F0)
#define NFBFPCIPGMK_LHODAIIDNCB_OFFSET UNITYSDK_OFFSET(0x16F050E0)
#define NFBFPCIPGMK_OAGKHNHBEDF_OFFSET UNITYSDK_OFFSET(0x16F04270)
#define NFBFPCIPGMK__CTOR_OFFSET UNITYSDK_OFFSET(0x16F041A0)

inline static constexpr unsigned int NFBFPCIPGMK_TypeDefinitionIndex = 74161;

class NFBFPCIPGMK : public ::System::Object
{
public:
	::MoleMole::Vehicle::VehicleConfig* JHGIBLBPCCG; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Vehicle::VehicleCollider*>* BJIGIBHODIG; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Vehicle::VehicleCollider*>* MCBMAPBJBDM; // 0x20

	::System::Void _ctor(::NFBFPCIPGMK* AAMEIEPOCOJ, ::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::NFBFPCIPGMK*, ::MoleMole::Vehicle::VehicleConfig*))((::PBYTE)hIl2Cpp + NFBFPCIPGMK__CTOR_OFFSET))(this, AAMEIEPOCOJ, HBJOMBHDEDL);
	}

	::System::Void OAGKHNHBEDF(::Il2CppArray<::MoleMole::Vehicle::VehicleCollider*>* BPDKDKJDCBC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::Vehicle::VehicleCollider*>*))((::PBYTE)hIl2Cpp + NFBFPCIPGMK_OAGKHNHBEDF_OFFSET))(this, BPDKDKJDCBC);
	}

	::System::Void APNOPDLLKKA(::UnityEngine::Transform* CBDMOGKMJNH, ::OJFBPLLOBJM* KKIJDKPKICJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::OJFBPLLOBJM*))((::PBYTE)hIl2Cpp + NFBFPCIPGMK_APNOPDLLKKA_OFFSET))(this, CBDMOGKMJNH, KKIJDKPKICJ);
	}

	::System::Void LHODAIIDNCB(::MoleMole::Vehicle::VehicleCollider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleCollider*))((::PBYTE)hIl2Cpp + NFBFPCIPGMK_LHODAIIDNCB_OFFSET))(this, ECPAKIFJBGP);
	}
};
