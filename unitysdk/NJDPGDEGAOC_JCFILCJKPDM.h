#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class AMLegIK;
class NJDPGDEGAOC;

#define NJDPGDEGAOC_JCFILCJKPDM_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x1201BE60)
#define NJDPGDEGAOC_JCFILCJKPDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1201BE50)

inline static constexpr unsigned int NJDPGDEGAOC_JCFILCJKPDM_TypeDefinitionIndex = 54668;

class NJDPGDEGAOC_JCFILCJKPDM : public ::System::Object
{
public:
	::NJDPGDEGAOC* FNBOEMNMCMG; // 0x10
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x18
	::Il2CppArray<::UnityEngine::LayerMask>* CEFPKIAANFL; // 0x28
	::AMLegIK* PADCIOJEPKJ; // 0x30
	::Il2CppArray<::AMLegIK*>* JJPFMFHDHON; // 0x38
	::UnityEngine::LayerMask OFIJOODLLBL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_JCFILCJKPDM__CTOR_OFFSET))(this);
	}

	::System::Void EDBFEBHDBGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_JCFILCJKPDM_EDBFEBHDBGB_OFFSET))(this);
	}
};
