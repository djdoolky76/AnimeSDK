#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHONGPLMAP.h"
#include "unitysdk/System/Nullable_1.h"

#define PBCLINGLMKI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1929ADB0)
#define PBCLINGLMKI_DOAIDHKEFKC_OFFSET UNITYSDK_OFFSET(0x1929AC40)
#define PBCLINGLMKI_DPEAFLIEDCC_OFFSET UNITYSDK_OFFSET(0x1929AE40)
#define PBCLINGLMKI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1929AAD0)
#define PBCLINGLMKI_GMOJBFAKDDD_OFFSET UNITYSDK_OFFSET(0x1929AB40)
#define PBCLINGLMKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1929AC30)

inline static constexpr unsigned int PBCLINGLMKI_TypeDefinitionIndex = 67494;

class PBCLINGLMKI : public ::BHHONGPLMAP
{
public:
	::System::Nullable_1<::System::Int32> ADBIBMIDAEA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLINGLMKI__CTOR_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLINGLMKI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DOAIDHKEFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLINGLMKI_DOAIDHKEFKC_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLINGLMKI_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void DPEAFLIEDCC(::System::Int32 KLPCEFJMBPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBCLINGLMKI_DPEAFLIEDCC_OFFSET))(this, KLPCEFJMBPE);
	}

	::System::Void GMOJBFAKDDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLINGLMKI_GMOJBFAKDDD_OFFSET))(this);
	}
};
