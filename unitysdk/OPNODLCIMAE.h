#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIJECIEJKBC.h"
#include "unitysdk/IIHEJPONAJH.h"
#include "unitysdk/INENDOOAICA.h"
#include "unitysdk/MDLKCNBFONH.h"
#include "unitysdk/MoleMole/SurfCameraContext.h"
#include "unitysdk/PJENIPIOOGO.h"
#include "unitysdk/System/Object.h"

class LDFFHDONGOC;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigSurfVehicle; }
namespace UnityEngine { class GameObject; }

#define OPNODLCIMAE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15E32260)
#define OPNODLCIMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x15E321E0)

inline static constexpr unsigned int OPNODLCIMAE_TypeDefinitionIndex = 66293;

class OPNODLCIMAE : public ::System::Object
{
public:
	::MoleMole::Config::ConfigSurfVehicle* HBJOMBHDEDL; // 0x10
	::AIJECIEJKBC OJHHOAOADGL; // 0x18
	::INENDOOAICA KMLICJALHGE; // 0x128
	::LDFFHDONGOC* DBECDEKDDHB; // 0x1C8
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x1D0
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x1D8
	::PJENIPIOOGO KKIJDKPKICJ; // 0x1E0
	::MoleMole::SurfCameraContext LPCGOFLANME; // 0x210
	::MDLKCNBFONH GGOAONDINAK; // 0x244
	::IIHEJPONAJH DNDEDPBHDOD; // 0x254

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::Config::ConfigSurfVehicle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::GameObject*, ::MoleMole::Config::ConfigSurfVehicle*))((::PBYTE)hIl2Cpp + OPNODLCIMAE__CTOR_OFFSET))(this, GKLLGGAELNG, GMMOMGHMCJI, HBJOMBHDEDL);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNODLCIMAE_OCBKAGJIFII_OFFSET))(this);
	}
};
