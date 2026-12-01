#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define CABAMMLPNCK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x126CCC10)
#define CABAMMLPNCK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x126CCD30)
#define CABAMMLPNCK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x126CCCA0)
#define CABAMMLPNCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x126CCB90)
#define CABAMMLPNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x126CCC00)

inline static constexpr unsigned int CABAMMLPNCK_TypeDefinitionIndex = 40814;

class CABAMMLPNCK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x138; // 0x0
	::System::String* GCJIMELCPIO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CABAMMLPNCK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAMMLPNCK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAMMLPNCK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CABAMMLPNCK_PJPMNEMEHCJ_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAMMLPNCK_KNGGFBIANFE_OFFSET))(this);
	}
};
