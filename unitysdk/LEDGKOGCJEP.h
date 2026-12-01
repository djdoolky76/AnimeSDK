#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEOCPPCHCMK.h"

class FCAEFMADJJM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEDGKOGCJEP_CDBCEKJEMEN_OFFSET UNITYSDK_OFFSET(0x135E14C0)
#define LEDGKOGCJEP_CNLCIHGHLDB_OFFSET UNITYSDK_OFFSET(0x135E1350)
#define LEDGKOGCJEP_GDHGCICEBFF_OFFSET UNITYSDK_OFFSET(0x135E1550)
#define LEDGKOGCJEP_HOHENMBHDAK_OFFSET UNITYSDK_OFFSET(0x135E1430)
#define LEDGKOGCJEP_IIIEHAFNHHM_OFFSET UNITYSDK_OFFSET(0x135E13D0)
#define LEDGKOGCJEP_LHHFAODJMDN_OFFSET UNITYSDK_OFFSET(0x135E1090)
#define LEDGKOGCJEP__CTOR_OFFSET UNITYSDK_OFFSET(0x135E1420)

inline static constexpr unsigned int LEDGKOGCJEP_TypeDefinitionIndex = 44796;

class LEDGKOGCJEP : public ::DEOCPPCHCMK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDGKOGCJEP__CTOR_OFFSET))(this);
	}

	::System::Void LHHFAODJMDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDGKOGCJEP_LHHFAODJMDN_OFFSET))(this);
	}

	::System::Void CNLCIHGHLDB(::System::Int32 PBLKGOOBDPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEDGKOGCJEP_CNLCIHGHLDB_OFFSET))(this, PBLKGOOBDPB);
	}

	::System::Collections::Generic::List_1<::FCAEFMADJJM*>* IIIEHAFNHHM()
	{
		return ((::System::Collections::Generic::List_1<::FCAEFMADJJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDGKOGCJEP_IIIEHAFNHHM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FCAEFMADJJM*>* HOHENMBHDAK()
	{
		return ((::System::Collections::Generic::List_1<::FCAEFMADJJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDGKOGCJEP_HOHENMBHDAK_OFFSET))(this);
	}

	::System::Void CDBCEKJEMEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDGKOGCJEP_CDBCEKJEMEN_OFFSET))(this);
	}

	::System::Void GDHGCICEBFF(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEDGKOGCJEP_GDHGCICEBFF_OFFSET))(this, JHCNJMPAMGC);
	}
};
