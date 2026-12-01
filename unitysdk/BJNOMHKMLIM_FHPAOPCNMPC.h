#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJNOMHKMLIM;
class FKPKMHEPCPA;
namespace MoleMole { class UIBaseScenePageController; }

#define BJNOMHKMLIM_FHPAOPCNMPC_KMBDKCDHBIO_OFFSET UNITYSDK_OFFSET(0x13774560)
#define BJNOMHKMLIM_FHPAOPCNMPC_MCKIPDBIFFJ_OFFSET UNITYSDK_OFFSET(0x137744D0)
#define BJNOMHKMLIM_FHPAOPCNMPC__CTOR_OFFSET UNITYSDK_OFFSET(0x137744C0)

inline static constexpr unsigned int BJNOMHKMLIM_FHPAOPCNMPC_TypeDefinitionIndex = 67653;

class BJNOMHKMLIM_FHPAOPCNMPC : public ::System::Object
{
public:
	::BJNOMHKMLIM* FNBOEMNMCMG; // 0x10
	::MoleMole::UIBaseScenePageController* PIDAEFDPNHF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_FHPAOPCNMPC__CTOR_OFFSET))(this);
	}

	::FKPKMHEPCPA* MCKIPDBIFFJ()
	{
		return ((::FKPKMHEPCPA*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_FHPAOPCNMPC_MCKIPDBIFFJ_OFFSET))(this);
	}

	::System::Void KMBDKCDHBIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_FHPAOPCNMPC_KMBDKCDHBIO_OFFSET))(this);
	}
};
