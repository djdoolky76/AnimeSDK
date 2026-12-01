#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOACGFGCIBF.h"
#include "unitysdk/GIALPBDKFGF.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AAGCMPLAHOH_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9573E0)

inline static constexpr unsigned int AAGCMPLAHOH_TypeDefinitionIndex = 97526;

struct alignas(4) AAGCMPLAHOH
{
	::FOACGFGCIBF LOGFCPHFHFF; // 0x10
	::System::Int32 JJEAPGJFNDF; // 0x14
	::NNOEKNOENGH IPGCFEFEKDE; // 0x18
	::System::Int32 NFOBFCELPFC; // 0x20
	::GIALPBDKFGF MFBDOCCADBI; // 0x24
	::System::UInt32 KDOPDEOMNFP; // 0x28

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGCMPLAHOH_EBKJDEOBNDN_OFFSET))(this);
	}
};
