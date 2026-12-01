#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/JOADCFFBIHI_PFIPCJPLIAP.h"
#include "unitysdk/System/Object.h"

#define JOADCFFBIHI_MDJNHHIEOKE_IBLEBKHEDIK_OFFSET UNITYSDK_OFFSET(0x1A0B95D0)
#define JOADCFFBIHI_MDJNHHIEOKE_IHNJDBACPOI_OFFSET UNITYSDK_OFFSET(0x1A0B9570)
#define JOADCFFBIHI_MDJNHHIEOKE_JNAMHLLKMIL_OFFSET UNITYSDK_OFFSET(0x1A0B9510)
#define JOADCFFBIHI_MDJNHHIEOKE_MMHCFOOIGMD_OFFSET UNITYSDK_OFFSET(0x1A0B94B0)
#define JOADCFFBIHI_MDJNHHIEOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B9420)

inline static constexpr unsigned int JOADCFFBIHI_MDJNHHIEOKE_TypeDefinitionIndex = 67599;

class JOADCFFBIHI_MDJNHHIEOKE : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle GLOKBHBFPLB; // 0x10
	::JOADCFFBIHI_PFIPCJPLIAP ACBABMDGAFN; // 0x30
	::System::Int32 KMCAOCLHBHH; // 0x34
	::System::Int32 ANDIJDDDKJI; // 0x38

	::System::Void _ctor(::JOADCFFBIHI_PFIPCJPLIAP CGPFJEDKJNH, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::JOADCFFBIHI_PFIPCJPLIAP, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_MDJNHHIEOKE__CTOR_OFFSET))(this, CGPFJEDKJNH, NPEBDKCKMOI);
	}

	::System::Boolean MMHCFOOIGMD(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_MDJNHHIEOKE_MMHCFOOIGMD_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Boolean JNAMHLLKMIL(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_MDJNHHIEOKE_JNAMHLLKMIL_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Boolean IHNJDBACPOI(::System::Int32 DICAEFHJCJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_MDJNHHIEOKE_IHNJDBACPOI_OFFSET))(this, DICAEFHJCJB);
	}

	::System::Boolean IBLEBKHEDIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_MDJNHHIEOKE_IBLEBKHEDIK_OFFSET))(this);
	}
};
