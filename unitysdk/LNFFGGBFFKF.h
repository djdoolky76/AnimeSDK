#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LNFFGGBFFKF_GCPMMJAKNDM_OFFSET UNITYSDK_OFFSET(0x165648F0)
#define LNFFGGBFFKF_HECOAAANKEI_OFFSET UNITYSDK_OFFSET(0x16564860)
#define LNFFGGBFFKF__CTOR_OFFSET UNITYSDK_OFFSET(0x16564850)

inline static constexpr unsigned int LNFFGGBFFKF_TypeDefinitionIndex = 50047;

class LNFFGGBFFKF : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* MICHCEDMOBH; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* DOAKIKMOLEM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFFGGBFFKF__CTOR_OFFSET))(this);
	}

	::System::Boolean HECOAAANKEI(::System::String* EMPELKPONID)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LNFFGGBFFKF_HECOAAANKEI_OFFSET))(this, EMPELKPONID);
	}

	::System::Boolean GCPMMJAKNDM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFFGGBFFKF_GCPMMJAKNDM_OFFSET))(this);
	}
};
