#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDEACNNICHN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IPNECJELCAD_CMCBBHIALHN_OFFSET UNITYSDK_OFFSET(0x1495F2D0)
#define IPNECJELCAD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1495F1E0)
#define IPNECJELCAD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1495F1C0)
#define IPNECJELCAD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1495F1D0)
#define IPNECJELCAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1495F1B0)

inline static constexpr unsigned int IPNECJELCAD_TypeDefinitionIndex = 10530;

class IPNECJELCAD : public ::System::Object
{
public:
	::CDEACNNICHN PCKGGOHFLAO; // 0x10
	::System::String* BJMMHKMGDDM; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::CDEACNNICHN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDEACNNICHN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPNECJELCAD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPNECJELCAD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNECJELCAD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNECJELCAD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CMCBBHIALHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNECJELCAD_CMCBBHIALHN_OFFSET))(this);
	}
};
