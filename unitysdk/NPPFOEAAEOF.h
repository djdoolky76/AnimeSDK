#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNJCHJOJDLG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NPPFOEAAEOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7B6EE0)
#define NPPFOEAAEOF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E7B6FD0)
#define NPPFOEAAEOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7B7110)
#define NPPFOEAAEOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7B6ED0)
#define NPPFOEAAEOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B6EC0)

inline static constexpr unsigned int NPPFOEAAEOF_TypeDefinitionIndex = 12694;

class NPPFOEAAEOF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KNJCHJOJDLG PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::KNJCHJOJDLG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNJCHJOJDLG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NPPFOEAAEOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPFOEAAEOF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPFOEAAEOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPFOEAAEOF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPPFOEAAEOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
