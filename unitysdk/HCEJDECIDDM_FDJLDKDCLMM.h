#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAIOPBANLIE;
namespace MoleMole { class MonoSpawnPoint; }
namespace MoleMole::Battle { class Entity; }

#define HCEJDECIDDM_FDJLDKDCLMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E9B70)

inline static constexpr unsigned int HCEJDECIDDM_FDJLDKDCLMM_TypeDefinitionIndex = 53272;

class HCEJDECIDDM_FDJLDKDCLMM : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* KBAKBLJCKMF; // 0x10
	::MoleMole::MonoSpawnPoint* DKGIAAKCDAO; // 0x18
	::DAIOPBANLIE* AFPEGJNOBDA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEJDECIDDM_FDJLDKDCLMM__CTOR_OFFSET))(this);
	}
};
