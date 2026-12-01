#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define IEKLIPLNNGO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16593AE0)
#define IEKLIPLNNGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16593A00)

inline static constexpr unsigned int IEKLIPLNNGO_TypeDefinitionIndex = 47394;

class IEKLIPLNNGO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* MHANNLOEGOE; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* CALMGLKPKGP; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* NBBDOPMALPB; // 0x20
	::MoleMole::Battle::Entity* IMHMMFEPGAI; // 0x28
	::UnityEngine::Vector3 KCJNDJNBOIJ; // 0x30
	::UnityEngine::Vector3 HGFCPIAGDKP; // 0x3C
	::System::Single HCAGPKNEFOD; // 0x48
	::UnityEngine::Vector3 CMNHFFPMAHM; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKLIPLNNGO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKLIPLNNGO_MJPNJNDNLIE_OFFSET))(this);
	}
};
