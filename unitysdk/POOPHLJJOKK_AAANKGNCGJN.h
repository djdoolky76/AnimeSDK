#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }

#define POOPHLJJOKK_AAANKGNCGJN_AJJGFJMFMBP_OFFSET UNITYSDK_OFFSET(0x16618620)
#define POOPHLJJOKK_AAANKGNCGJN_BCMLLBOLMNC_OFFSET UNITYSDK_OFFSET(0x16618A80)
#define POOPHLJJOKK_AAANKGNCGJN_MDEOJPNJBKC_OFFSET UNITYSDK_OFFSET(0x16618850)
#define POOPHLJJOKK_AAANKGNCGJN_NKOGAHFCMOO_OFFSET UNITYSDK_OFFSET(0x16618A90)
#define POOPHLJJOKK_AAANKGNCGJN__CTOR_OFFSET UNITYSDK_OFFSET(0x16618610)

inline static constexpr unsigned int POOPHLJJOKK_AAANKGNCGJN_TypeDefinitionIndex = 96578;

class POOPHLJJOKK_AAANKGNCGJN : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::LOBEPGDFLLE LIOBPLMAHLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_AAANKGNCGJN__CTOR_OFFSET))(this);
	}

	::System::Void AJJGFJMFMBP(::UnityEngine::Collider* FGMKBHDGAJM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_AAANKGNCGJN_AJJGFJMFMBP_OFFSET))(this, FGMKBHDGAJM);
	}

	::System::Void MDEOJPNJBKC(::UnityEngine::Collider* FGMKBHDGAJM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_AAANKGNCGJN_MDEOJPNJBKC_OFFSET))(this, FGMKBHDGAJM);
	}

	::System::Void BCMLLBOLMNC(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_AAANKGNCGJN_BCMLLBOLMNC_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}

	::System::Void NKOGAHFCMOO(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_AAANKGNCGJN_NKOGAHFCMOO_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}
};
