#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPNKDCIBPOL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OGINFKOBHAF_DGFKFAMPNFB_OFFSET UNITYSDK_OFFSET(0x1EDB5870)
#define OGINFKOBHAF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDB5240)
#define OGINFKOBHAF_DOFIKGNOEDD_OFFSET UNITYSDK_OFFSET(0x1EDB5340)
#define OGINFKOBHAF_HBAKBHKPAOJ_OFFSET UNITYSDK_OFFSET(0x1EDB55C0)
#define OGINFKOBHAF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDB5860)
#define OGINFKOBHAF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDB5330)
#define OGINFKOBHAF_NIMKGFNFDBJ_OFFSET UNITYSDK_OFFSET(0x1EDB5720)
#define OGINFKOBHAF_OBBHJKHLJDI_OFFSET UNITYSDK_OFFSET(0x1EDB5480)
#define OGINFKOBHAF_ONEOAMNINFA_OFFSET UNITYSDK_OFFSET(0x1EDB59B0)
#define OGINFKOBHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB5230)

inline static constexpr unsigned int OGINFKOBHAF_TypeDefinitionIndex = 13782;

class OGINFKOBHAF : public ::System::Object
{
public:
	::OPNKDCIBPOL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JOLNFLNFAHF; // 0x28
	::System::Int32 HONKHBKOBNK; // 0x2C
	::System::Single GMAKPPAGJAD; // 0x30
	::System::Int32 BPEHKHEDJFI; // 0x34
	::System::Int32 HNPCKDANICA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 AAAPMLBHCOF; // 0x40

	::System::Void _ctor(::OPNKDCIBPOL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OPNKDCIBPOL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OGINFKOBHAF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DOFIKGNOEDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_DOFIKGNOEDD_OFFSET))(this);
	}

	::System::Int32 OBBHJKHLJDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_OBBHJKHLJDI_OFFSET))(this);
	}

	::System::Single HBAKBHKPAOJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_HBAKBHKPAOJ_OFFSET))(this);
	}

	::System::Int32 NIMKGFNFDBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_NIMKGFNFDBJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGINFKOBHAF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DGFKFAMPNFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_DGFKFAMPNFB_OFFSET))(this);
	}

	::System::Int32 ONEOAMNINFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGINFKOBHAF_ONEOAMNINFA_OFFSET))(this);
	}
};
