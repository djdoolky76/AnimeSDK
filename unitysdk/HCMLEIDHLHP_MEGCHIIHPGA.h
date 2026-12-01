#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

class HCMLEIDHLHP;

#define HCMLEIDHLHP_MEGCHIIHPGA_FIDILNCJEDJ_OFFSET UNITYSDK_OFFSET(0x7F4DB0)
#define HCMLEIDHLHP_MEGCHIIHPGA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x7F4E70)
#define HCMLEIDHLHP_MEGCHIIHPGA_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x7F4E00)

inline static constexpr unsigned int HCMLEIDHLHP_MEGCHIIHPGA_TypeDefinitionIndex = 58413;

struct alignas(8) HCMLEIDHLHP_MEGCHIIHPGA
{
	// static const ::System::Int32 BCKNJLFMPOJ = -0x1; // 0x0
	::System::Single MDBNEEKLCGH; // 0x10
	::System::Boolean GIIMHGACFJH; // 0x14
	::System::Boolean JLLIPJLMDDJ; // 0x15
	::System::Byte _padding0[0x2];
	::System::Int32 FHMJEKILEJG; // 0x18
	::System::Single HIDEENFGIBF; // 0x1C
	::System::Nullable_1<::System::Int32> FNDBACJFDLC; // 0x20
	::System::Nullable_1<::System::Int32> DEFMBJKOFAP; // 0x28

	::System::Void FIDILNCJEDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMLEIDHLHP_MEGCHIIHPGA_FIDILNCJEDJ_OFFSET))(this);
	}

	::System::Void OKKHEFHAOML(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCMLEIDHLHP_MEGCHIIHPGA_OKKHEFHAOML_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KBMCCJFGBFI(::HCMLEIDHLHP* HDFPGIHOPKI)
	{
		return ((::System::Void(*)(::PVOID, ::HCMLEIDHLHP*))((::PBYTE)hIl2Cpp + HCMLEIDHLHP_MEGCHIIHPGA_KBMCCJFGBFI_OFFSET))(this, HDFPGIHOPKI);
	}
};
