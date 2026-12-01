#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANKDHMBHMBN.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OADKDJOHHCO_MIIEKILAGOK_OFFSET UNITYSDK_OFFSET(0x118349A0)
#define OADKDJOHHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x11834990)

inline static constexpr unsigned int OADKDJOHHCO_TypeDefinitionIndex = 57168;

class OADKDJOHHCO : public ::System::Object
{
public:
	::ANKDHMBHMBN BOLCKNNCKNE; // 0x10
	::System::Collections::Generic::List_1<::ANKDHMBHMBN>* NFEEJHLMLDE; // 0x30
	::System::Int32 EEBCFFDNJPF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADKDJOHHCO__CTOR_OFFSET))(this);
	}

	::System::Void MIIEKILAGOK(::ANKDHMBHMBN CPPODLJFCLP)
	{
		return ((::System::Void(*)(::PVOID, ::ANKDHMBHMBN))((::PBYTE)hIl2Cpp + OADKDJOHHCO_MIIEKILAGOK_OFFSET))(this, CPPODLJFCLP);
	}
};
