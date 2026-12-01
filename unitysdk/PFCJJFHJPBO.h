#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JEJEMAAIJKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PFCJJFHJPBO_BHKKHEOFIJI_OFFSET UNITYSDK_OFFSET(0x1C193430)
#define PFCJJFHJPBO_BNJCFCGKCFC_OFFSET UNITYSDK_OFFSET(0x1C193470)
#define PFCJJFHJPBO_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x1C193450)
#define PFCJJFHJPBO_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x1C193410)
#define PFCJJFHJPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C193400)

inline static constexpr unsigned int PFCJJFHJPBO_TypeDefinitionIndex = 63355;

class PFCJJFHJPBO : public ::System::Object
{
public:
	::JEJEMAAIJKI* CKKDHLCHLGB; // 0x10

	::System::Void _ctor(::JEJEMAAIJKI* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::JEJEMAAIJKI*))((::PBYTE)hIl2Cpp + PFCJJFHJPBO__CTOR_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFCJJFHJPBO_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::String* BHKKHEOFIJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFCJJFHJPBO_BHKKHEOFIJI_OFFSET))(this);
	}

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFCJJFHJPBO_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BNJCFCGKCFC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFCJJFHJPBO_BNJCFCGKCFC_OFFSET))(this);
	}
};
