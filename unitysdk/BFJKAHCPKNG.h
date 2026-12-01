#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKPCLOFHCMK.h"
#include "unitysdk/AFAOJKEJCOF.h"

#define BFJKAHCPKNG_ADLBBJJHEIO_OFFSET UNITYSDK_OFFSET(0x14004260)
#define BFJKAHCPKNG_ILOOMMAICAO_OFFSET UNITYSDK_OFFSET(0x14003990)
#define BFJKAHCPKNG_KNKLAOEKNED_OFFSET UNITYSDK_OFFSET(0x140039E0)
#define BFJKAHCPKNG_LKGOBOCJBMP_OFFSET UNITYSDK_OFFSET(0x14003AE0)
#define BFJKAHCPKNG_MCOGEMALDEJ_OFFSET UNITYSDK_OFFSET(0x140042F0)
#define BFJKAHCPKNG_NCNOJEDMEGI_OFFSET UNITYSDK_OFFSET(0x140040A0)
#define BFJKAHCPKNG__CTOR_OFFSET UNITYSDK_OFFSET(0x14004090)

inline static constexpr unsigned int BFJKAHCPKNG_TypeDefinitionIndex = 67749;

class BFJKAHCPKNG : public ::GKPCLOFHCMK
{
public:
	::System::Boolean IMPMBNJHDKE; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 INJNPPDFGOI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJKAHCPKNG__CTOR_OFFSET))(this);
	}

	::System::Boolean ILOOMMAICAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJKAHCPKNG_ILOOMMAICAO_OFFSET))(this);
	}

	::System::Boolean KNKLAOEKNED(::AFAOJKEJCOF IAGPLCPADFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFAOJKEJCOF))((::PBYTE)hIl2Cpp + BFJKAHCPKNG_KNKLAOEKNED_OFFSET))(this, IAGPLCPADFP);
	}

	::System::Int32 LKGOBOCJBMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJKAHCPKNG_LKGOBOCJBMP_OFFSET))(this);
	}

	::System::Void NCNOJEDMEGI(::System::Int32 FKILEPPNPHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFJKAHCPKNG_NCNOJEDMEGI_OFFSET))(this, FKILEPPNPHA);
	}

	::System::Boolean ADLBBJJHEIO(::AFAOJKEJCOF JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFAOJKEJCOF))((::PBYTE)hIl2Cpp + BFJKAHCPKNG_ADLBBJJHEIO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean MCOGEMALDEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJKAHCPKNG_MCOGEMALDEJ_OFFSET))(this);
	}
};
