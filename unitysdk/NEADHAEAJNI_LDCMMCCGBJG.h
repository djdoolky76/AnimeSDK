#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMDGFJNKAGP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEADHAEAJNI_LDCMMCCGBJG_DDCMCMLFBOH_OFFSET UNITYSDK_OFFSET(0x12A0E680)
#define NEADHAEAJNI_LDCMMCCGBJG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A0E710)
#define NEADHAEAJNI_LDCMMCCGBJG_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x12A0E7E0)
#define NEADHAEAJNI_LDCMMCCGBJG__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0E7D0)

inline static constexpr unsigned int NEADHAEAJNI_LDCMMCCGBJG_TypeDefinitionIndex = 80208;

class NEADHAEAJNI_LDCMMCCGBJG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GMDGFJNKAGP*>* HBFGEOMMHFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEADHAEAJNI_LDCMMCCGBJG__CTOR_OFFSET))(this);
	}

	::System::Void DDCMCMLFBOH(::GMDGFJNKAGP* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*))((::PBYTE)hIl2Cpp + NEADHAEAJNI_LDCMMCCGBJG_DDCMCMLFBOH_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEADHAEAJNI_LDCMMCCGBJG_DISPOSE_OFFSET))(this);
	}

	::NEADHAEAJNI_LDCMMCCGBJG* FMPEKGHEDAM()
	{
		return ((::NEADHAEAJNI_LDCMMCCGBJG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEADHAEAJNI_LDCMMCCGBJG_FMPEKGHEDAM_OFFSET))(this);
	}
};
