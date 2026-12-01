#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DBNONMNFBJO;
class DIEIPDIKCHK;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Photo { class ScopedFirstPersonCameraMotionConfig; }

#define GGACKDDGEOG_BGKMCLHKLDP_OFFSET UNITYSDK_OFFSET(0x151E95F0)
#define GGACKDDGEOG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151E9570)
#define GGACKDDGEOG_FHDCOMFNNIC_OFFSET UNITYSDK_OFFSET(0x151E9600)
#define GGACKDDGEOG__CTOR_OFFSET UNITYSDK_OFFSET(0x151E9470)

inline static constexpr unsigned int GGACKDDGEOG_TypeDefinitionIndex = 90986;

class GGACKDDGEOG : public ::System::Object
{
public:
	::DBNONMNFBJO* KPAHOHOHOAA; // 0x10
	::DIEIPDIKCHK* LEIKOIBDNLD; // 0x18
	::System::Boolean NCJNIBOPKOI; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Photo::ScopedFirstPersonCameraMotionConfig* HBJOMBHDEDL, ::Foundation::Variable_1<::UnityEngine::Quaternion> JPKFDPMINND)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Photo::ScopedFirstPersonCameraMotionConfig*, ::Foundation::Variable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + GGACKDDGEOG__CTOR_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL, JPKFDPMINND);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGACKDDGEOG_DISPOSE_OFFSET))(this);
	}

	::System::Boolean BGKMCLHKLDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGACKDDGEOG_BGKMCLHKLDP_OFFSET))(this);
	}

	::System::Void FHDCOMFNNIC(::UnityEngine::Vector2 CPMPJPMLDEK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GGACKDDGEOG_FHDCOMFNNIC_OFFSET))(this, CPMPJPMLDEK);
	}
};
