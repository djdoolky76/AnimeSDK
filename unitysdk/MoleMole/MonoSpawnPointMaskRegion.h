#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SpawnPointMaskRegion.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class MonoSpawnPoint; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_MONOSPAWNPOINTMASKREGION_CCCGAEINPEH_OFFSET UNITYSDK_OFFSET(0x14805BC0)
#define MOLEMOLE_MONOSPAWNPOINTMASKREGION_REFRESHMASKEDSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x14805910)
#define MOLEMOLE_MONOSPAWNPOINTMASKREGION__CTOR_OFFSET UNITYSDK_OFFSET(0x14806680)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSpawnPointMaskRegion_TypeDefinitionIndex = 67457;

	class MonoSpawnPointMaskRegion : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::SpawnPointMaskRegion maskParam; // 0x18
		::System::Collections::Generic::HashSet_1<::MoleMole::MonoSpawnPoint*>* MaskedSpawnPoint; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPAWNPOINTMASKREGION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshMaskedSpawnPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPAWNPOINTMASKREGION_REFRESHMASKEDSPAWNPOINT_OFFSET))(this);
		}

		::System::Void CCCGAEINPEH(::System::Collections::Generic::IEnumerable_1<::MoleMole::MonoSpawnPoint*>* CPDADEJGLGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::MonoSpawnPoint*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPAWNPOINTMASKREGION_CCCGAEINPEH_OFFSET))(this, CPDADEJGLGC);
		}
	};
}
