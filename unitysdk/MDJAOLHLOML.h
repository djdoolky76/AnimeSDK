#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define MDJAOLHLOML_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16303910)
#define MDJAOLHLOML_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16303880)
#define MDJAOLHLOML_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x163039B0)
#define MDJAOLHLOML_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16303790)
#define MDJAOLHLOML_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16303A40)
#define MDJAOLHLOML__CCTOR_OFFSET UNITYSDK_OFFSET(0x16303800)
#define MDJAOLHLOML__CTOR_OFFSET UNITYSDK_OFFSET(0x16303870)

inline static constexpr unsigned int MDJAOLHLOML_TypeDefinitionIndex = 54062;

class MDJAOLHLOML : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6F; // 0x0
	::System::String* LKIGLKMALPN; // 0x20
	::System::Int32 FKGCJAJKFAE; // 0x28
	::System::Single BPKJHHHFDMG; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDJAOLHLOML__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJAOLHLOML__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJAOLHLOML_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJAOLHLOML_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJAOLHLOML_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJAOLHLOML_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PNDEIEMJOGK, ::System::String* DKACHLEMINB, ::System::Single CIHEGJDJEFK, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MDJAOLHLOML_PJPMNEMEHCJ_OFFSET))(this, PNDEIEMJOGK, DKACHLEMINB, CIHEGJDJEFK, IBCFHHIGMCB);
	}
};
