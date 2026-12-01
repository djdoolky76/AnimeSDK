#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDIFFCKAFAD_JCDHGFGIDAO;
namespace MoleMole::Battle { class Entity; }

#define EDIFFCKAFAD_JCDHGFGIDAO_NFHBCAFMMFE_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x1AC6A820)
#define EDIFFCKAFAD_JCDHGFGIDAO_NFHBCAFMMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6A810)

inline static constexpr unsigned int EDIFFCKAFAD_JCDHGFGIDAO_NFHBCAFMMFE_TypeDefinitionIndex = 77183;

class EDIFFCKAFAD_JCDHGFGIDAO_NFHBCAFMMFE : public ::System::Object
{
public:
	::EDIFFCKAFAD_JCDHGFGIDAO* FNBOEMNMCMG; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_NFHBCAFMMFE__CTOR_OFFSET))(this);
	}

	::System::Void BLFAGGDJACK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JCDHGFGIDAO_NFHBCAFMMFE_BLFAGGDJACK_OFFSET))(this);
	}
};
