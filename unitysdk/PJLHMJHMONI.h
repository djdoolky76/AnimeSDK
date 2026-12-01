#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;

#define PJLHMJHMONI_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x18783AA0)
#define PJLHMJHMONI_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x187838E0)
#define PJLHMJHMONI__CTOR_OFFSET UNITYSDK_OFFSET(0x187838C0)

inline static constexpr unsigned int PJLHMJHMONI_TypeDefinitionIndex = 93975;

class PJLHMJHMONI : public ::System::Object
{
public:
	::LHBJBALOCAD* PHHDCIKMJBO; // 0x10
	::GOLKKNIFHMD* JEDMMAJIIBK; // 0x18
	::System::UInt32 HFCELLALNJC; // 0x20

	::System::Void _ctor(::System::UInt32 HFCELLALNJC, ::GOLKKNIFHMD* JEDMMAJIIBK, ::LHBJBALOCAD* DMFHFFMEHMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::GOLKKNIFHMD*, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + PJLHMJHMONI__CTOR_OFFSET))(this, HFCELLALNJC, JEDMMAJIIBK, DMFHFFMEHMO);
	}

	::System::Void KIFOGJJDFGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLHMJHMONI_KIFOGJJDFGG_OFFSET))(this);
	}

	::LHBJBALOCAD* JLHDIJCNELF()
	{
		return ((::LHBJBALOCAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLHMJHMONI_JLHDIJCNELF_OFFSET))(this);
	}
};
