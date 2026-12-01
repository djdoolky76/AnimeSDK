#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"

namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHLHLGNCLCD_AHCDPGCDIAN_KFINEKNBGAE_OFFSET UNITYSDK_OFFSET(0x19876FE0)
#define FHLHLGNCLCD_AHCDPGCDIAN_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x19876FA0)
#define FHLHLGNCLCD_AHCDPGCDIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x19876F90)

inline static constexpr unsigned int FHLHLGNCLCD_AHCDPGCDIAN_TypeDefinitionIndex = 62960;

class FHLHLGNCLCD_AHCDPGCDIAN : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BBHDJMBHNIM; // 0x58
	::System::Boolean FLMLDPDJGOJ; // 0x60
	::System::Byte _padding0[0x3];
	::System::Single FBMODNJHCJP; // 0x64
	::System::Int32 GHFKNFHJFFI; // 0x68
	::System::Single IHAACAGPFPB; // 0x6C
	::GCKKPEHFDNL ABFKELKKCCK; // 0x70
	::System::Int32 PMEDFPLGKDJ; // 0x74
	::System::Int32 OEMHONMMBOB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLHLGNCLCD_AHCDPGCDIAN__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLHLGNCLCD_AHCDPGCDIAN_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void KFINEKNBGAE(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FHLHLGNCLCD_AHCDPGCDIAN_KFINEKNBGAE_OFFSET))(this, CCPFNEJPEPE);
	}
};
