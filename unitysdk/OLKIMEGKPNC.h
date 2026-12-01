#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICIAEHCEEKC.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OLKIMEGKPNC_AHOHMAKABJK_OFFSET UNITYSDK_OFFSET(0x1F15A3E0)
#define OLKIMEGKPNC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F15A1B0)
#define OLKIMEGKPNC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F15A830)
#define OLKIMEGKPNC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F15A6E0)
#define OLKIMEGKPNC_MGEPHNDBEEF_OFFSET UNITYSDK_OFFSET(0x1F15A2A0)
#define OLKIMEGKPNC_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x1F15A6F0)
#define OLKIMEGKPNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15A1A0)

inline static constexpr unsigned int OLKIMEGKPNC_TypeDefinitionIndex = 11119;

class OLKIMEGKPNC : public ::System::Object
{
public:
	::ICIAEHCEEKC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* AHCHHPOAHDA; // 0x28
	::System::Int32 AEEHIJOGEJP; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 EGJAKCIOCFL; // 0x38

	::System::Void _ctor(::ICIAEHCEEKC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ICIAEHCEEKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OLKIMEGKPNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIMEGKPNC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MGEPHNDBEEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIMEGKPNC_MGEPHNDBEEF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* AHOHMAKABJK()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIMEGKPNC_AHOHMAKABJK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIMEGKPNC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIMEGKPNC_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLKIMEGKPNC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
