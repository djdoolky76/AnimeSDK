#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAFHKDEFCOI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DPNLOPOPMCK_BKDMPMJLGDK_OFFSET UNITYSDK_OFFSET(0x168AC080)
#define DPNLOPOPMCK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168AC2F0)
#define DPNLOPOPMCK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168AC2D0)
#define DPNLOPOPMCK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168AC2E0)
#define DPNLOPOPMCK_PAMBMMDIONK_OFFSET UNITYSDK_OFFSET(0x168AC190)
#define DPNLOPOPMCK__CTOR_OFFSET UNITYSDK_OFFSET(0x168AC070)

inline static constexpr unsigned int DPNLOPOPMCK_TypeDefinitionIndex = 18035;

class DPNLOPOPMCK : public ::System::Object
{
public:
	::FAFHKDEFCOI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* HENBECCGELJ; // 0x28
	::System::Int32 EOAGMBFCIPF; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::FAFHKDEFCOI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FAFHKDEFCOI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DPNLOPOPMCK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BKDMPMJLGDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOPOPMCK_BKDMPMJLGDK_OFFSET))(this);
	}

	::System::Int32 PAMBMMDIONK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOPOPMCK_PAMBMMDIONK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DPNLOPOPMCK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOPOPMCK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOPOPMCK_DJOBENINBLG_OFFSET))(this);
	}
};
