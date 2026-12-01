#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLJFCJBBJIH.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHCDMCLMIGM_BJHLFPDPIFO_OFFSET UNITYSDK_OFFSET(0x174B4270)
#define CHCDMCLMIGM_CBMOAGNAPPH_OFFSET UNITYSDK_OFFSET(0x174B4420)
#define CHCDMCLMIGM_FNJIEJILIBH_OFFSET UNITYSDK_OFFSET(0x174B45A0)
#define CHCDMCLMIGM_HPIFJEAOFCE_OFFSET UNITYSDK_OFFSET(0x174B4310)
#define CHCDMCLMIGM__CTOR_OFFSET UNITYSDK_OFFSET(0x174B4260)

inline static constexpr unsigned int CHCDMCLMIGM_TypeDefinitionIndex = 92410;

class CHCDMCLMIGM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FCNNNIHJGGG; // 0x10
	::JCLOKDEPJPI* ABDAGPHLGCL; // 0x18
	::OLJFCJBBJIH ICKBLCPIEFA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCDMCLMIGM__CTOR_OFFSET))(this);
	}

	::System::Void BJHLFPDPIFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCDMCLMIGM_BJHLFPDPIFO_OFFSET))(this);
	}

	::System::Void HPIFJEAOFCE(::JCLOKDEPJPI* HJONGEBNAHE, ::System::Int32 DCDDLJKNBDP, ::OLJFCJBBJIH ICKBLCPIEFA)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Int32, ::OLJFCJBBJIH))((::PBYTE)hIl2Cpp + CHCDMCLMIGM_HPIFJEAOFCE_OFFSET))(this, HJONGEBNAHE, DCDDLJKNBDP, ICKBLCPIEFA);
	}

	::System::Void CBMOAGNAPPH(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHCDMCLMIGM_CBMOAGNAPPH_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Void FNJIEJILIBH(::System::Int32 DCDDLJKNBDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHCDMCLMIGM_FNJIEJILIBH_OFFSET))(this, DCDDLJKNBDP);
	}
};
