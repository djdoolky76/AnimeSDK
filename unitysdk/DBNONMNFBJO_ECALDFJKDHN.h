#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class AMLegIK;
class DBNONMNFBJO;

#define DBNONMNFBJO_ECALDFJKDHN_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x192EE540)
#define DBNONMNFBJO_ECALDFJKDHN__CTOR_OFFSET UNITYSDK_OFFSET(0x192EE530)

inline static constexpr unsigned int DBNONMNFBJO_ECALDFJKDHN_TypeDefinitionIndex = 63231;

class DBNONMNFBJO_ECALDFJKDHN : public ::System::Object
{
public:
	::AMLegIK* PADCIOJEPKJ; // 0x10
	::DBNONMNFBJO* FNBOEMNMCMG; // 0x18
	::Il2CppArray<::UnityEngine::LayerMask>* CEFPKIAANFL; // 0x20
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x28
	::Il2CppArray<::AMLegIK*>* JJPFMFHDHON; // 0x38
	::UnityEngine::LayerMask OFIJOODLLBL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNONMNFBJO_ECALDFJKDHN__CTOR_OFFSET))(this);
	}

	::System::Void EDBFEBHDBGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNONMNFBJO_ECALDFJKDHN_EDBFEBHDBGB_OFFSET))(this);
	}
};
