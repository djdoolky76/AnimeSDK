#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMCEIHMHBI.h"
#include "unitysdk/PIHBGEGMECJ.h"

class BHJJFDGDALP;

#define MCCDDGHONPC_LMIKFNMGIHK_OFFSET UNITYSDK_OFFSET(0x16300300)
#define MCCDDGHONPC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x162FF870)
#define MCCDDGHONPC_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x162FF8B0)
#define MCCDDGHONPC__CTOR_OFFSET UNITYSDK_OFFSET(0x162FF880)

inline static constexpr unsigned int MCCDDGHONPC_TypeDefinitionIndex = 88608;

class MCCDDGHONPC : public ::PIHBGEGMECJ
{
public:
	::System::Boolean NEGDOIOMBFK; // 0x10
	::System::Boolean BHHGNFLLIBE; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single JMAFFFAOHDM; // 0x14
	::System::Single CENDDLKNMOO; // 0x18
	::System::Single CFAKDMJGPDM; // 0x1C
	::System::Single MLANMANPAAI; // 0x20
	::System::Single GFNLKCBMJFJ; // 0x24

	::System::Void _ctor(::System::Single NOMDPGPAPEO, ::System::Single DFHGAPDENDG, ::System::Single PLPFKOLCJPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MCCDDGHONPC__CTOR_OFFSET))(this, NOMDPGPAPEO, DFHGAPDENDG, PLPFKOLCJPF);
	}

	::HCMCEIHMHBI NENCLCNECHM()
	{
		return ((::HCMCEIHMHBI(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCDDGHONPC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + MCCDDGHONPC_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}

	::System::Void LMIKFNMGIHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCDDGHONPC_LMIKFNMGIHK_OFFSET))(this);
	}
};
