#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/NGENPHFAFBH_NBKMICIOEKB.h"

namespace UnityEngine { class Collider; }

#define NGENPHFAFBH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13551E80)
#define NGENPHFAFBH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13551F10)
#define NGENPHFAFBH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13551FA0)
#define NGENPHFAFBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13551E00)
#define NGENPHFAFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x13551E70)

inline static constexpr unsigned int NGENPHFAFBH_TypeDefinitionIndex = 83062;

class NGENPHFAFBH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x4A; // 0x0
	::UnityEngine::Collider* AKKLNKEOECJ; // 0x20
	::NGENPHFAFBH_NBKMICIOEKB GNFMDMHFKEL; // 0x28
	::System::UInt32 KDOPDEOMNFP; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGENPHFAFBH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGENPHFAFBH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGENPHFAFBH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGENPHFAFBH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 JDJHONKJOHM, ::UnityEngine::Collider* AKKLNKEOECJ, ::NGENPHFAFBH_NBKMICIOEKB CEPENBBIBEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Collider*, ::NGENPHFAFBH_NBKMICIOEKB))((::PBYTE)hIl2Cpp + NGENPHFAFBH_PJPMNEMEHCJ_OFFSET))(this, JDJHONKJOHM, AKKLNKEOECJ, CEPENBBIBEC);
	}
};
