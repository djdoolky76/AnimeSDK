#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEBLLDEBIFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDJHHGIGNNO_BHKKHEOFIJI_OFFSET UNITYSDK_OFFSET(0x1042F450)
#define DDJHHGIGNNO_BNJCFCGKCFC_OFFSET UNITYSDK_OFFSET(0x1042F490)
#define DDJHHGIGNNO_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x1042F470)
#define DDJHHGIGNNO_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x1042F430)
#define DDJHHGIGNNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1042F420)

inline static constexpr unsigned int DDJHHGIGNNO_TypeDefinitionIndex = 76247;

class DDJHHGIGNNO : public ::System::Object
{
public:
	::GEBLLDEBIFP* CKKDHLCHLGB; // 0x10

	::System::Void _ctor(::GEBLLDEBIFP* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::GEBLLDEBIFP*))((::PBYTE)hIl2Cpp + DDJHHGIGNNO__CTOR_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHHGIGNNO_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::String* BHKKHEOFIJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHHGIGNNO_BHKKHEOFIJI_OFFSET))(this);
	}

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHHGIGNNO_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BNJCFCGKCFC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHHGIGNNO_BNJCFCGKCFC_OFFSET))(this);
	}
};
