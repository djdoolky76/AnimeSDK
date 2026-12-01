#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBGPJCFIIPP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GFPPEHIPDMM_DOGKNMAINGH_OFFSET UNITYSDK_OFFSET(0x17E05880)
#define GFPPEHIPDMM_EMDNDHKLMIE_OFFSET UNITYSDK_OFFSET(0x17E05870)
#define GFPPEHIPDMM_MCMEMKOANEO_OFFSET UNITYSDK_OFFSET(0x17E05890)
#define GFPPEHIPDMM_NPAACFDHIAF_OFFSET UNITYSDK_OFFSET(0x17E05860)
#define GFPPEHIPDMM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E05850)

inline static constexpr unsigned int GFPPEHIPDMM_TypeDefinitionIndex = 74283;

class GFPPEHIPDMM : public ::System::Object
{
public:
	::System::String* _JHAHINIJGHL_k__BackingField; // 0x10
	::OBGPJCFIIPP _OFMPAGELKKC_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPPEHIPDMM__CTOR_OFFSET))(this);
	}

	::System::Void NPAACFDHIAF(::OBGPJCFIIPP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OBGPJCFIIPP))((::PBYTE)hIl2Cpp + GFPPEHIPDMM_NPAACFDHIAF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EMDNDHKLMIE(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFPPEHIPDMM_EMDNDHKLMIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DOGKNMAINGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPPEHIPDMM_DOGKNMAINGH_OFFSET))(this);
	}

	::OBGPJCFIIPP MCMEMKOANEO()
	{
		return ((::OBGPJCFIIPP(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPPEHIPDMM_MCMEMKOANEO_OFFSET))(this);
	}
};
