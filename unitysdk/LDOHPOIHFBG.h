#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMIDKIFACPL.h"
#include "unitysdk/MNGKFIKNMMD.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDOHPOIHFBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1825DE40)

inline static constexpr unsigned int LDOHPOIHFBG_TypeDefinitionIndex = 16778;

class LDOHPOIHFBG : public ::NMIDKIFACPL
{
public:
	::System::Collections::Generic::List_1<::System::String*>* NKDPIACKNEP; // 0xA0
	::System::Collections::Generic::List_1<::System::String*>* EIDOCJKDAMN; // 0xA8

	::System::Void _ctor(::MNGKFIKNMMD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MNGKFIKNMMD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDOHPOIHFBG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
