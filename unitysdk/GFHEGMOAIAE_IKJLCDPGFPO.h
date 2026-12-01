#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GFHEGMOAIAE;
namespace System { template <typename T> class Action_1; }

#define GFHEGMOAIAE_IKJLCDPGFPO_CFHDEPNCPON_OFFSET UNITYSDK_OFFSET(0x1F1C2DC0)
#define GFHEGMOAIAE_IKJLCDPGFPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C2DB0)

inline static constexpr unsigned int GFHEGMOAIAE_IKJLCDPGFPO_TypeDefinitionIndex = 8141;

class GFHEGMOAIAE_IKJLCDPGFPO : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* IANKHDKKOIL; // 0x10
	::GFHEGMOAIAE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_IKJLCDPGFPO__CTOR_OFFSET))(this);
	}

	::System::Void CFHDEPNCPON(::System::Int32 JIFEECJKIOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_IKJLCDPGFPO_CFHDEPNCPON_OFFSET))(this, JIFEECJKIOE);
	}
};
