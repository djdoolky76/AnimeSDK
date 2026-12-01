#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNEIEPAIGNG_DKLIGIKAFEB_OFFSET UNITYSDK_OFFSET(0x1387F740)
#define FNEIEPAIGNG_ENKDPMINDAN_OFFSET UNITYSDK_OFFSET(0x1387F760)
#define FNEIEPAIGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1387F6E0)

inline static constexpr unsigned int FNEIEPAIGNG_TypeDefinitionIndex = 80049;

class FNEIEPAIGNG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* AGIKIMBKCOF; // 0x10
	::System::UInt32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEIEPAIGNG__CTOR_OFFSET))(this);
	}

	::System::Boolean DKLIGIKAFEB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEIEPAIGNG_DKLIGIKAFEB_OFFSET))(this);
	}

	::System::Int32 ENKDPMINDAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEIEPAIGNG_ENKDPMINDAN_OFFSET))(this);
	}
};
