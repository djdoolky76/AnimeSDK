#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDJFFMOLILM.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DFOBDCLOCGH;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define CHFCGHCJMIK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1800EC70)
#define CHFCGHCJMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1800EC10)

inline static constexpr unsigned int CHFCGHCJMIK_TypeDefinitionIndex = 92998;

class CHFCGHCJMIK : public ::System::Object
{
public:
	::DFOBDCLOCGH* ODGKIEHIJCO; // 0x10
	::MoleMole::EntityHandle IDMHOHDOFKB; // 0x18
	::MoleMole::EntityHandle IGOHGFENAFK; // 0x28
	::UnityEngine::Collider* MMFCMKGBBPA; // 0x38
	::UnityEngine::Collider* DNFKDGPCOFF; // 0x40
	::System::Collections::Generic::List_1<::IDJFFMOLILM>* HEBBKNDPGIF; // 0x48
	::UnityEngine::Vector3 BEPGAMBNGNG; // 0x50
	::System::Boolean BBFAMNHLFPJ; // 0x5C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 GGOGDAHNFHG; // 0x60
	::System::Single MPLOMEFNDII; // 0x6C
	::UnityEngine::Vector3 PDDLBDMIDFC; // 0x70
	::UnityEngine::Vector3 DDFKFPHFPFF; // 0x7C
	::UnityEngine::Vector3 DJEGANFANNC; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFCGHCJMIK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFCGHCJMIK_MJPNJNDNLIE_OFFSET))(this);
	}
};
