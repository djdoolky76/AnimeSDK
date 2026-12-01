#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChangeBG_ChangeBGType.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/OHNNNBAIANO_DMAODCMNMJO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define OHNNNBAIANO_IPCGFCAIHBD_FGMJENIFKEB_OFFSET UNITYSDK_OFFSET(0x1D8556B0)
#define OHNNNBAIANO_IPCGFCAIHBD_FJLKGDLLEBB_OFFSET UNITYSDK_OFFSET(0x1D855650)
#define OHNNNBAIANO_IPCGFCAIHBD_MMJHFAKBMCM_OFFSET UNITYSDK_OFFSET(0x1D855660)
#define OHNNNBAIANO_IPCGFCAIHBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8556A0)

inline static constexpr unsigned int OHNNNBAIANO_IPCGFCAIHBD_TypeDefinitionIndex = 42619;

class OHNNNBAIANO_IPCGFCAIHBD : public ::System::Object
{
public:
	::System::String* _IDEDBICIJJH_k__BackingField; // 0x10
	::UnityEngine::AnimationCurve* PHADOCBHFHL; // 0x18
	::System::Nullable_1<::UnityEngine::Vector3> DNLGBOPPCAF; // 0x20
	::System::Byte _padding0[0x8];
	::System::Single JCHFAKACJBA; // 0x30
	::System::Single CAHLOCAICMF; // 0x34
	::MoleMole::Config::ConfigHollowChangeBG_ChangeBGType HJLCPBLALJI; // 0x38
	::System::Single HNADDAHLIFJ; // 0x3C
	::System::Nullable_1<::MoleMole::Vector2Int> EKGEEMEMGOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_IPCGFCAIHBD__CTOR_OFFSET))(this);
	}

	::System::String* FJLKGDLLEBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_IPCGFCAIHBD_FJLKGDLLEBB_OFFSET))(this);
	}

	::OHNNNBAIANO_DMAODCMNMJO MMJHFAKBMCM()
	{
		return ((::OHNNNBAIANO_DMAODCMNMJO(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_IPCGFCAIHBD_MMJHFAKBMCM_OFFSET))(this);
	}

	::System::Void FGMJENIFKEB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_IPCGFCAIHBD_FGMJENIFKEB_OFFSET))(this, HNKPIJBBEMN);
	}
};
