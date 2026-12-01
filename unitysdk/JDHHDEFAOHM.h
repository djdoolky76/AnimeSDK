#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Config { class ConfigCameraNoise; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define JDHHDEFAOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17855970)

inline static constexpr unsigned int JDHHDEFAOHM_TypeDefinitionIndex = 44987;

class JDHHDEFAOHM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* JPNJAKJGLIB; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* HFFOPFOFDBO; // 0x18
	::MoleMole::Config::ConfigCameraNoise* HIHIIJFCGHI; // 0x20
	::System::Threading::CancellationTokenSource* KEEEMBAHILK; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* NABMIAJGLIF; // 0x30
	::MoleMole::Cameras::CameraTrackBlending* OBHMECDPFLG; // 0x38
	::UnityEngine::Vector3 GJNENNABMGP; // 0x40
	::System::Single GBGBNGPGAMI; // 0x4C
	::UnityEngine::Quaternion JLHPACJKDNE; // 0x50
	::System::Boolean JEOHBABKBDP; // 0x60
	::System::Byte _padding0[0x3];
	::System::Int32 MOIANBDMFEH; // 0x64
	::System::Int32 KOCIBDNAMJJ; // 0x68
	::System::Single BBEKBJJEFND; // 0x6C
	::UnityEngine::Vector3 NCPBCPCNBAA; // 0x70
	::System::Single POBGEBAADMC; // 0x7C
	::UnityEngine::Quaternion KGHJFKONOJJ; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHHDEFAOHM__CTOR_OFFSET))(this);
	}
};
