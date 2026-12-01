#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLHLDLJOFPJ_HAHEALEJNNA.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace UnityEngine { class Collider; }

#define FLHLDLJOFPJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1BFCE3E0)
#define FLHLDLJOFPJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1BFCE470)
#define FLHLDLJOFPJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1BFCE500)
#define FLHLDLJOFPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFCE360)
#define FLHLDLJOFPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCE3D0)

inline static constexpr unsigned int FLHLDLJOFPJ_TypeDefinitionIndex = 48323;

class FLHLDLJOFPJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x49; // 0x0
	::UnityEngine::Collider* AKKLNKEOECJ; // 0x20
	::FLHLDLJOFPJ_HAHEALEJNNA GNFMDMHFKEL; // 0x28
	::System::UInt32 KDOPDEOMNFP; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLHLDLJOFPJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHLDLJOFPJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHLDLJOFPJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHLDLJOFPJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 JDJHONKJOHM, ::UnityEngine::Collider* AKKLNKEOECJ, ::FLHLDLJOFPJ_HAHEALEJNNA CEPENBBIBEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Collider*, ::FLHLDLJOFPJ_HAHEALEJNNA))((::PBYTE)hIl2Cpp + FLHLDLJOFPJ_PJPMNEMEHCJ_OFFSET))(this, JDJHONKJOHM, AKKLNKEOECJ, CEPENBBIBEC);
	}
};
