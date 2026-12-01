#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMPBENEGIFP.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBKNMOMFOCA_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x160680D0)
#define GBKNMOMFOCA_HOJGBHEDCCC_OFFSET UNITYSDK_OFFSET(0x160683B0)
#define GBKNMOMFOCA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x16067C60)
#define GBKNMOMFOCA_KMJMLANCHNL_OFFSET UNITYSDK_OFFSET(0x16068030)
#define GBKNMOMFOCA_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x16068210)
#define GBKNMOMFOCA_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x16068330)
#define GBKNMOMFOCA__CTOR_OFFSET UNITYSDK_OFFSET(0x16067C00)

inline static constexpr unsigned int GBKNMOMFOCA_TypeDefinitionIndex = 70069;

class GBKNMOMFOCA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OMPBENEGIFP>* MDNMLGACABP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKNMOMFOCA__CTOR_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM(::System::Int32 MOABLFOKIHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBKNMOMFOCA_KFMAEAKCCMM_OFFSET))(this, MOABLFOKIHB);
	}

	::System::Void KMJMLANCHNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKNMOMFOCA_KMJMLANCHNL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA(::System::Int32 NPGNMGEEOHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBKNMOMFOCA_EDBCNNNPDBA_OFFSET))(this, NPGNMGEEOHC);
	}

	::OMPBENEGIFP LKFGEHPMPCB(::System::Int32 NPGNMGEEOHC)
	{
		return ((::OMPBENEGIFP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBKNMOMFOCA_LKFGEHPMPCB_OFFSET))(this, NPGNMGEEOHC);
	}

	::System::Void OOEFFNHLOAH(::OMPBENEGIFP FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::OMPBENEGIFP))((::PBYTE)hIl2Cpp + GBKNMOMFOCA_OOEFFNHLOAH_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HOJGBHEDCCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKNMOMFOCA_HOJGBHEDCCC_OFFSET))(this);
	}
};
