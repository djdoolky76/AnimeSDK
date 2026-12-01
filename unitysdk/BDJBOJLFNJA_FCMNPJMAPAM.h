#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDJBOJLFNJA_DALEOIJEPBD;
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDJBOJLFNJA_FCMNPJMAPAM_NOLPNLFAKDK_OFFSET UNITYSDK_OFFSET(0x17FBACF0)
#define BDJBOJLFNJA_FCMNPJMAPAM_OAIDFPHBNLJ_OFFSET UNITYSDK_OFFSET(0x17FBAA70)
#define BDJBOJLFNJA_FCMNPJMAPAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FBAA60)

inline static constexpr unsigned int BDJBOJLFNJA_FCMNPJMAPAM_TypeDefinitionIndex = 88911;

class BDJBOJLFNJA_FCMNPJMAPAM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* GMJMELADCNC; // 0x10
	::System::Int32 LJDMFFBIPID; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_FCMNPJMAPAM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IList_1<::System::Int32>* OAIDFPHBNLJ()
	{
		return ((::System::Collections::Generic::IList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_FCMNPJMAPAM_OAIDFPHBNLJ_OFFSET))(this);
	}

	::System::Boolean NOLPNLFAKDK(::BDJBOJLFNJA_DALEOIJEPBD* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDJBOJLFNJA_DALEOIJEPBD*))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_FCMNPJMAPAM_NOLPNLFAKDK_OFFSET))(this, NLIGAOIEMNM);
	}
};
