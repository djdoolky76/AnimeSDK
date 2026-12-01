#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LBOHACKFDJM;
namespace MoleMole::Battle { class Entity; }

#define LBOHACKFDJM_LHGENAKOGBJ_AKKGFMIDNON_OFFSET UNITYSDK_OFFSET(0x13F27A30)
#define LBOHACKFDJM_LHGENAKOGBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13F27A20)

inline static constexpr unsigned int LBOHACKFDJM_LHGENAKOGBJ_TypeDefinitionIndex = 89126;

class LBOHACKFDJM_LHGENAKOGBJ : public ::System::Object
{
public:
	::LBOHACKFDJM* FNBOEMNMCMG; // 0x10
	::System::Int32 HCCJKDPFJEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_LHGENAKOGBJ__CTOR_OFFSET))(this);
	}

	::System::Void AKKGFMIDNON(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_LHGENAKOGBJ_AKKGFMIDNON_OFFSET))(this, GKLLGGAELNG);
	}
};
