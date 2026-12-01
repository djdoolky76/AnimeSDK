#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NKDPCEHDGFA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11EF2230)
#define NKDPCEHDGFA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11EF22C0)
#define NKDPCEHDGFA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x11EF2350)
#define NKDPCEHDGFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EF21B0)
#define NKDPCEHDGFA__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF2220)

inline static constexpr unsigned int NKDPCEHDGFA_TypeDefinitionIndex = 54051;

class NKDPCEHDGFA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x146; // 0x0
	::System::Boolean DEGIFECKNKN; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 APGLAAFEIMK; // 0x24
	::System::UInt32 FFGNJOEKMNO; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKDPCEHDGFA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDPCEHDGFA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDPCEHDGFA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDPCEHDGFA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 EIGKEMPDGDD, ::System::UInt32 PPBFFOGFOEO, ::System::Boolean BGJPOLMFDAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NKDPCEHDGFA_PJPMNEMEHCJ_OFFSET))(this, EIGKEMPDGDD, PPBFFOGFOEO, BGJPOLMFDAA);
	}
};
