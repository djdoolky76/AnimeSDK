#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHGDAELEBCP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MLIBKDOINGI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7AA9D0)
#define MLIBKDOINGI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E7AA880)
#define MLIBKDOINGI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7AAAC0)
#define MLIBKDOINGI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7AA9C0)
#define MLIBKDOINGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AA870)

inline static constexpr unsigned int MLIBKDOINGI_TypeDefinitionIndex = 14349;

class MLIBKDOINGI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* HAGHFGEEDHH; // 0x18
	::JHGDAELEBCP PCKGGOHFLAO; // 0x20
	::System::Int32 NDNDFGPAFCO; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::JHGDAELEBCP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JHGDAELEBCP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLIBKDOINGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIBKDOINGI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIBKDOINGI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIBKDOINGI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLIBKDOINGI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
