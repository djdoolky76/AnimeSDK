#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define OCBMECKAKDP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x195659B0)
#define OCBMECKAKDP_IDJKLGFNNKA_OFFSET UNITYSDK_OFFSET(0x19565AD0)
#define OCBMECKAKDP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19565A40)
#define OCBMECKAKDP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19565AE0)
#define OCBMECKAKDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x19565930)
#define OCBMECKAKDP__CTOR_OFFSET UNITYSDK_OFFSET(0x195659A0)

inline static constexpr unsigned int OCBMECKAKDP_TypeDefinitionIndex = 87572;

class OCBMECKAKDP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x99; // 0x0
	::System::String* BJKKMLPDAMP; // 0x20
	::System::Int32 OACOCLNOPNI; // 0x28
	::System::Int32 NHFHGAKFHJA; // 0x2C
	::System::UInt32 KDOPDEOMNFP; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCBMECKAKDP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBMECKAKDP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBMECKAKDP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBMECKAKDP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Boolean IDJKLGFNNKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBMECKAKDP_IDJKLGFNNKA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 JDJHONKJOHM, ::System::Int32 PAHCDODJKAI, ::System::Int32 KOKNGCJIONO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OCBMECKAKDP_PJPMNEMEHCJ_OFFSET))(this, JDJHONKJOHM, PAHCDODJKAI, KOKNGCJIONO);
	}
};
