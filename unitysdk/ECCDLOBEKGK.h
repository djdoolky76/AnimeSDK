#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACFBDKALFAM.h"
#include "unitysdk/PDLFHODMLGA.h"

class EBDALDNAIOL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECCDLOBEKGK_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x160E8660)
#define ECCDLOBEKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x160E8910)

inline static constexpr unsigned int ECCDLOBEKGK_TypeDefinitionIndex = 88878;

class ECCDLOBEKGK : public ::ACFBDKALFAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCDLOBEKGK__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::System::Collections::Generic::List_1<::PDLFHODMLGA>* BJJPFADGJNK, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::PDLFHODMLGA>*, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + ECCDLOBEKGK_HKFNEIOALAM_OFFSET))(this, BJJPFADGJNK, JKPKOLGAMFD);
	}
};
