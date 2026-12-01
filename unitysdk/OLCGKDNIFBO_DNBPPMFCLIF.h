#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OLCGKDNIFBO_DNBPPMFCLIF_DAFALDEECPI_OFFSET UNITYSDK_OFFSET(0x17A23150)
#define OLCGKDNIFBO_DNBPPMFCLIF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A23140)

inline static constexpr unsigned int OLCGKDNIFBO_DNBPPMFCLIF_TypeDefinitionIndex = 41123;

class OLCGKDNIFBO_DNBPPMFCLIF : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_DNBPPMFCLIF__CTOR_OFFSET))(this);
	}

	::System::Void DAFALDEECPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_DNBPPMFCLIF_DAFALDEECPI_OFFSET))(this);
	}
};
