#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GFHEGMOAIAE;
namespace System { template <typename T> class Action_1; }

#define GFHEGMOAIAE_JKKPMJDBGID_BJAGFANMLEP_OFFSET UNITYSDK_OFFSET(0x1F1C2F00)
#define GFHEGMOAIAE_JKKPMJDBGID__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C2EF0)

inline static constexpr unsigned int GFHEGMOAIAE_JKKPMJDBGID_TypeDefinitionIndex = 8142;

class GFHEGMOAIAE_JKKPMJDBGID : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* IANKHDKKOIL; // 0x10
	::GFHEGMOAIAE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_JKKPMJDBGID__CTOR_OFFSET))(this);
	}

	::System::Void BJAGFANMLEP(::System::Int32 JIFEECJKIOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_JKKPMJDBGID_BJAGFANMLEP_OFFSET))(this, JIFEECJKIOE);
	}
};
