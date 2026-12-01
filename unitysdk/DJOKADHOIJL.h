#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define DJOKADHOIJL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13AF9F50)
#define DJOKADHOIJL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13AFA110)
#define DJOKADHOIJL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13AF9FE0)
#define DJOKADHOIJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AF9ED0)
#define DJOKADHOIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF9F40)

inline static constexpr unsigned int DJOKADHOIJL_TypeDefinitionIndex = 79669;

class DJOKADHOIJL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x35; // 0x0
	::System::String* DNKOJBIFKDI; // 0x20
	::System::String* GBDMGFGOGLF; // 0x28
	::System::Boolean KECPIAOGCHC; // 0x30
	::System::Boolean KDHBKPKIOBE; // 0x31
	::System::Boolean LIMIJLGBPCN; // 0x32
	::System::Boolean DEPIFOBPEMH; // 0x33
	::System::UInt32 ENAMPHDPHPE; // 0x34
	::System::Int32 POECKENJNKD; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJOKADHOIJL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOKADHOIJL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOKADHOIJL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 ENAMPHDPHPE, ::System::Boolean KECPIAOGCHC, ::System::Int32 POECKENJNKD, ::System::Boolean LIMIJLGBPCN, ::System::Boolean DEPIFOBPEMH, ::System::String* DNKOJBIFKDI, ::System::String* GBDMGFGOGLF, ::System::Boolean KDHBKPKIOBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DJOKADHOIJL_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, ENAMPHDPHPE, KECPIAOGCHC, POECKENJNKD, LIMIJLGBPCN, DEPIFOBPEMH, DNKOJBIFKDI, GBDMGFGOGLF, KDHBKPKIOBE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOKADHOIJL_KNGGFBIANFE_OFFSET))(this);
	}
};
