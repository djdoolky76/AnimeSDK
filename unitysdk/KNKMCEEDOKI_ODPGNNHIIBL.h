#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/HighLightAirCombatCameraFollowType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Config { class HighLightAirCombatCameraConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNKMCEEDOKI_ODPGNNHIIBL__CTOR_OFFSET UNITYSDK_OFFSET(0x87CE90)

inline static constexpr unsigned int KNKMCEEDOKI_ODPGNNHIIBL_TypeDefinitionIndex = 78458;

struct alignas(8) KNKMCEEDOKI_ODPGNNHIIBL
{
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x18
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::HighLightAirCombatCameraFollowType, ::System::Collections::Generic::List_1<::System::String*>*>* ANPDLHJFFEK; // 0x20
	::System::String* KFAGNKKBBGH; // 0x28
	::UnityEngine::Vector3 MKOGJOGIBAN; // 0x30
	::System::Single GIAPJIJPLND; // 0x3C
	::UnityEngine::Vector2 MIMAGMKIEGA; // 0x40
	::System::Single HMHIGNBDMBK; // 0x48
	::System::Single KEMIELPHNOD; // 0x4C
	::System::Single OABDIPKGGOA; // 0x50
	::System::Single HPHPIDGEIGN; // 0x54
	::System::Single NLFIPLNFOMD; // 0x58

	::System::Void _ctor(::MoleMole::Config::HighLightAirCombatCameraConfig* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HighLightAirCombatCameraConfig*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_ODPGNNHIIBL__CTOR_OFFSET))(this, GOPGFMPGLAA);
	}
};
