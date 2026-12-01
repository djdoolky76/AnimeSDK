#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGCEPPJKDLB.h"
#include "unitysdk/System/Object.h"

class CFMCCOJOOPF;
class KCABMFINOPK;
namespace MoleMole::Battle { class Entity; }

#define KCABMFINOPK_NEFJEGFDDJG_CBHAMIJIAFJ_OFFSET UNITYSDK_OFFSET(0x1C98A6C0)
#define KCABMFINOPK_NEFJEGFDDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C98A6B0)

inline static constexpr unsigned int KCABMFINOPK_NEFJEGFDDJG_TypeDefinitionIndex = 50472;

class KCABMFINOPK_NEFJEGFDDJG : public ::System::Object
{
public:
	::CFMCCOJOOPF* BLMFPIAIIFC; // 0x10
	::MoleMole::Battle::Entity* ALKOINMBPKA; // 0x18
	::KCABMFINOPK* FNBOEMNMCMG; // 0x20
	::System::Int32 ANBFMOEHGEB; // 0x28
	::AGCEPPJKDLB PFAJIJLOCEI; // 0x2C
	::System::Boolean KBNAJCNAAHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCABMFINOPK_NEFJEGFDDJG__CTOR_OFFSET))(this);
	}

	::System::Void CBHAMIJIAFJ(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCABMFINOPK_NEFJEGFDDJG_CBHAMIJIAFJ_OFFSET))(this, AENKGJDGGCL);
	}
};
