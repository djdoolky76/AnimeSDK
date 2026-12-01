#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACFBDKALFAM.h"
#include "unitysdk/PDLFHODMLGA.h"

class EBDALDNAIOL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBPLCKPHFFJ_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x171513E0)
#define FBPLCKPHFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x171519B0)

inline static constexpr unsigned int FBPLCKPHFFJ_TypeDefinitionIndex = 86590;

class FBPLCKPHFFJ : public ::ACFBDKALFAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPLCKPHFFJ__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::System::Collections::Generic::List_1<::PDLFHODMLGA>* BJJPFADGJNK, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::PDLFHODMLGA>*, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + FBPLCKPHFFJ_HKFNEIOALAM_OFFSET))(this, BJJPFADGJNK, JKPKOLGAMFD);
	}
};
