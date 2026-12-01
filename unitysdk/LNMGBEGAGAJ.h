#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHNNJNGAPGB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNMGBEGAGAJ_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x11D58750)
#define LNMGBEGAGAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11D58740)

inline static constexpr unsigned int LNMGBEGAGAJ_TypeDefinitionIndex = 61818;

class LNMGBEGAGAJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HHNNJNGAPGB*>* _ACLOFJLBIPM_k__BackingField; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::HHNNJNGAPGB*>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HHNNJNGAPGB*>*))((::PBYTE)hIl2Cpp + LNMGBEGAGAJ__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Collections::Generic::List_1<::HHNNJNGAPGB*>* CBKACONHBPC()
	{
		return ((::System::Collections::Generic::List_1<::HHNNJNGAPGB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMGBEGAGAJ_CBKACONHBPC_OFFSET))(this);
	}
};
