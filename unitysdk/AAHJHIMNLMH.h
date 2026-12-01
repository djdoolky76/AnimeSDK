#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLAEEDLLGMN.h"
#include "unitysdk/DCMNCNLMEGK.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

#define AAHJHIMNLMH_HFEOKAPBBCP_OFFSET UNITYSDK_OFFSET(0x7E00A0)
#define AAHJHIMNLMH_LMIJMODGMAJ_OFFSET UNITYSDK_OFFSET(0x7E0130)

inline static constexpr unsigned int AAHJHIMNLMH_TypeDefinitionIndex = 74293;

struct alignas(4) AAHJHIMNLMH
{
	::Foundation::ViewObject::ViewObjectHandle AOPFDDOMFLN; // 0x10
	::System::Int32 IJLNKGECNDK; // 0x20
	::System::Int32 KNIGIGFMFAD; // 0x24
	::System::Int32 FLAFIJOLJLN; // 0x28
	::System::Int32 NGMMDDDHFBO; // 0x2C
	::System::Int32 JMODEGDJNOO; // 0x30
	::System::Single IKCDBGLIEKB; // 0x34
	::System::Int32 MNOOBCOENLF; // 0x38
	::System::Int32 BPGCPAGKCMB; // 0x3C
	::BLAEEDLLGMN JIFKNCGLGNA; // 0x40
	::DCMNCNLMEGK BOOEHBHPHHP; // 0x44

	::System::Void HFEOKAPBBCP(::DCMNCNLMEGK BAOFJNDGGCL, ::System::Int32 BIAOFKGHMJC)
	{
		return ((::System::Void(*)(::PVOID, ::DCMNCNLMEGK, ::System::Int32))((::PBYTE)hIl2Cpp + AAHJHIMNLMH_HFEOKAPBBCP_OFFSET))(this, BAOFJNDGGCL, BIAOFKGHMJC);
	}

	::System::Boolean LMIJMODGMAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHJHIMNLMH_LMIJMODGMAJ_OFFSET))(this);
	}
};
