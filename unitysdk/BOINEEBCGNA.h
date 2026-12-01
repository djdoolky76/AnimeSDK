#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOINEEBCGNA_EEELOKACKFG_OFFSET UNITYSDK_OFFSET(0x1D677DF0)
#define BOINEEBCGNA_PKCEDLINHDK_OFFSET UNITYSDK_OFFSET(0x1D677F80)
#define BOINEEBCGNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D677D30)

inline static constexpr unsigned int BOINEEBCGNA_TypeDefinitionIndex = 91905;

class BOINEEBCGNA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* BOOLPOBCILC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOINEEBCGNA__CTOR_OFFSET))(this);
	}

	::System::Boolean EEELOKACKFG(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOINEEBCGNA_EEELOKACKFG_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void PKCEDLINHDK(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOINEEBCGNA_PKCEDLINHDK_OFFSET))(this, NLNMPJOJNGE);
	}
};
