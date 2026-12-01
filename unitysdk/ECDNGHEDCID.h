#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDEBMBKMPHJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECDNGHEDCID_GHCJCEBKKCD_OFFSET UNITYSDK_OFFSET(0x155552C0)
#define ECDNGHEDCID_OGNLCGNKJFN_OFFSET UNITYSDK_OFFSET(0x15555230)
#define ECDNGHEDCID__CTOR_OFFSET UNITYSDK_OFFSET(0x15555220)

inline static constexpr unsigned int ECDNGHEDCID_TypeDefinitionIndex = 57606;

class ECDNGHEDCID : public ::System::Object
{
public:
	::PDEBMBKMPHJ KDLFKGOEIFC; // 0x10
	::System::Int32 LLNOFLIBFNK; // 0x70
	::System::Int32 FCOMNHHILGD; // 0x74
	::System::Int32 GPMIMBKFHBK; // 0x78
	::System::Boolean BPFKOIKLKJF; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDNGHEDCID__CTOR_OFFSET))(this);
	}

	::System::Int32 OGNLCGNKJFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDNGHEDCID_OGNLCGNKJFN_OFFSET))(this);
	}

	::System::Boolean GHCJCEBKKCD(::System::Collections::Generic::List_1<::System::Int32>*& CAGOEFDJCOD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + ECDNGHEDCID_GHCJCEBKKCD_OFFSET))(this, CAGOEFDJCOD);
	}
};
