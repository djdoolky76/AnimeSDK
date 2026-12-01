#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/System/Object.h"

class PMDPGONHJJG;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MJJJODPCKIM_NBIFICHNFGC_GOFCKOIBHJP_OFFSET UNITYSDK_OFFSET(0x14F5DEA0)
#define MJJJODPCKIM_NBIFICHNFGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5DE30)

inline static constexpr unsigned int MJJJODPCKIM_NBIFICHNFGC_TypeDefinitionIndex = 55692;

class MJJJODPCKIM_NBIFICHNFGC : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* KNKALHAAHFI; // 0x10
	::ONHADKOONMF PHMDHAPANBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJJODPCKIM_NBIFICHNFGC__CTOR_OFFSET))(this);
	}

	::System::Boolean GOFCKOIBHJP(::PMDPGONHJJG* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::PMDPGONHJJG*))((::PBYTE)hIl2Cpp + MJJJODPCKIM_NBIFICHNFGC_GOFCKOIBHJP_OFFSET))(this, PCFDCCAFEGO);
	}
};
