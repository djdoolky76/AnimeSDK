#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace UnityEngine { class AnimationCurve; }

#define MJEOHDEDBJC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x159C6010)
#define MJEOHDEDBJC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x159C5EF0)
#define MJEOHDEDBJC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x159C5F80)
#define MJEOHDEDBJC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x159C5DE0)
#define MJEOHDEDBJC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x159C60B0)
#define MJEOHDEDBJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x159C5E70)
#define MJEOHDEDBJC__CTOR_OFFSET UNITYSDK_OFFSET(0x159C5EE0)

inline static constexpr unsigned int MJEOHDEDBJC_TypeDefinitionIndex = 68958;

class MJEOHDEDBJC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x144; // 0x0
	::UnityEngine::AnimationCurve* DIKOJFEHHGP; // 0x20
	::System::Single ONOJNEBHCLA; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJEOHDEDBJC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOHDEDBJC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOHDEDBJC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOHDEDBJC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOHDEDBJC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOHDEDBJC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::UnityEngine::AnimationCurve* EOAHBOHOBBB, ::System::Single MLBNOJHJDEL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MJEOHDEDBJC_PJPMNEMEHCJ_OFFSET))(this, EOAHBOHOBBB, MLBNOJHJDEL);
	}
};
