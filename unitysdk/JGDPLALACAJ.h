#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBOABEFHAFB.h"
#include "unitysdk/OFNHFMPCHCB.h"

class MFMJJPPCBLI;

#define JGDPLALACAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1637F530)
#define JGDPLALACAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1637F520)

inline static constexpr unsigned int JGDPLALACAJ_TypeDefinitionIndex = 15370;

class JGDPLALACAJ : public ::KBOABEFHAFB
{
public:
	static ::System::Single* StaticGet_DLOCDBKHAIE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JGDPLALACAJ_TypeDefinitionIndex)->GetStaticField(0x3E70);
	}
	static ::System::Single* StaticGet_GFDCHBPPGAA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JGDPLALACAJ_TypeDefinitionIndex)->GetStaticField(0x3E74);
	}

	::System::Void _ctor(::OFNHFMPCHCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OFNHFMPCHCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JGDPLALACAJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGDPLALACAJ__CCTOR_OFFSET))();
	}
};
