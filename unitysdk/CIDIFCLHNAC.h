#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJGCPIOFEKE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CIDIFCLHNAC_AIAILBNDAKE_OFFSET UNITYSDK_OFFSET(0x190271D0)
#define CIDIFCLHNAC_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x190272E0)
#define CIDIFCLHNAC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19026B80)
#define CIDIFCLHNAC_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x19027090)
#define CIDIFCLHNAC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19026F40)
#define CIDIFCLHNAC_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x19026A40)
#define CIDIFCLHNAC_LDANFGNOFJG_OFFSET UNITYSDK_OFFSET(0x19026F50)
#define CIDIFCLHNAC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19026A30)
#define CIDIFCLHNAC_NKDLGHGMIJH_OFFSET UNITYSDK_OFFSET(0x19026C70)
#define CIDIFCLHNAC__CTOR_OFFSET UNITYSDK_OFFSET(0x19026A20)

inline static constexpr unsigned int CIDIFCLHNAC_TypeDefinitionIndex = 14751;

class CIDIFCLHNAC : public ::System::Object
{
public:
	::System::String* NHNLBHKGDIL; // 0x10
	::OJGCPIOFEKE PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* OEAFCKOOIAI; // 0x30
	::System::String* EKMFHHICCJC; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 APKJBOABPPH; // 0x44
	::System::Int32 MIKABHDCNAF; // 0x48
	::System::Int32 DPOOPEHDIAM; // 0x4C
	::System::Int32 OFEJJIBFABD; // 0x50

	::System::Void _ctor(::OJGCPIOFEKE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OJGCPIOFEKE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CIDIFCLHNAC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_KINECFOLAID_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKDLGHGMIJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_NKDLGHGMIJH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LDANFGNOFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_LDANFGNOFJG_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_DLPGFEAECCG_OFFSET))(this);
	}

	::System::String* AIAILBNDAKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_AIAILBNDAKE_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDIFCLHNAC_APKFONILPGN_OFFSET))(this);
	}
};
