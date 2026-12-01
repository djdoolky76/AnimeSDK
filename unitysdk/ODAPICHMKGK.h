#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DIEIPDIKCHK;
class NJDPGDEGAOC;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Photo { class ScopedFrontCameraControlMotionConfig; }

#define ODAPICHMKGK_BGKMCLHKLDP_OFFSET UNITYSDK_OFFSET(0x14D0C9B0)
#define ODAPICHMKGK_CIAHJJMNGHN_OFFSET UNITYSDK_OFFSET(0x14D0C9F0)
#define ODAPICHMKGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D0C930)
#define ODAPICHMKGK_FHDCOMFNNIC_OFFSET UNITYSDK_OFFSET(0x14D0CA30)
#define ODAPICHMKGK_LCEBKMHLCDE_OFFSET UNITYSDK_OFFSET(0x14D0CB00)
#define ODAPICHMKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0C870)

inline static constexpr unsigned int ODAPICHMKGK_TypeDefinitionIndex = 84868;

class ODAPICHMKGK : public ::System::Object
{
public:
	::NJDPGDEGAOC* KPAHOHOHOAA; // 0x10
	::DIEIPDIKCHK* LEIKOIBDNLD; // 0x18
	::System::Boolean NCJNIBOPKOI; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Photo::ScopedFrontCameraControlMotionConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Photo::ScopedFrontCameraControlMotionConfig*))((::PBYTE)hIl2Cpp + ODAPICHMKGK__CTOR_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAPICHMKGK_DISPOSE_OFFSET))(this);
	}

	::System::Boolean BGKMCLHKLDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAPICHMKGK_BGKMCLHKLDP_OFFSET))(this);
	}

	::System::Void CIAHJJMNGHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAPICHMKGK_CIAHJJMNGHN_OFFSET))(this);
	}

	::System::Void FHDCOMFNNIC(::UnityEngine::Vector2 CPMPJPMLDEK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ODAPICHMKGK_FHDCOMFNNIC_OFFSET))(this, CPMPJPMLDEK);
	}

	::System::Void LCEBKMHLCDE(::System::Single DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ODAPICHMKGK_LCEBKMHLCDE_OFFSET))(this, DNDEDPBHDOD);
	}
};
