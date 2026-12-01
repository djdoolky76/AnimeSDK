#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKLPHCKPPCB;

#define ILDHMBOJDBK_EGFIJHGNGKE_DCLLNLJGPHM_OFFSET UNITYSDK_OFFSET(0x19D25290)
#define ILDHMBOJDBK_EGFIJHGNGKE_GDGFCHBKNLE_OFFSET UNITYSDK_OFFSET(0x19D24F10)
#define ILDHMBOJDBK_EGFIJHGNGKE_HPICMPNEPHO_OFFSET UNITYSDK_OFFSET(0x19D25170)
#define ILDHMBOJDBK_EGFIJHGNGKE__CTOR_OFFSET UNITYSDK_OFFSET(0x19D24DB0)

inline static constexpr unsigned int ILDHMBOJDBK_EGFIJHGNGKE_TypeDefinitionIndex = 91740;

class ILDHMBOJDBK_EGFIJHGNGKE : public ::System::Object
{
public:
	::System::Int64 LPNKJGLNHDE; // 0x10
	::System::UInt32 LPFHIJMBEAB; // 0x18
	::System::Boolean OACGGJIJOBD; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 DNDNEFNAPMG; // 0x20

	::System::Void _ctor(::KKLPHCKPPCB* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::KKLPHCKPPCB*))((::PBYTE)hIl2Cpp + ILDHMBOJDBK_EGFIJHGNGKE__CTOR_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean HPICMPNEPHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDHMBOJDBK_EGFIJHGNGKE_HPICMPNEPHO_OFFSET))(this);
	}

	::System::Void DCLLNLJGPHM(::KKLPHCKPPCB* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::KKLPHCKPPCB*))((::PBYTE)hIl2Cpp + ILDHMBOJDBK_EGFIJHGNGKE_DCLLNLJGPHM_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void GDGFCHBKNLE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILDHMBOJDBK_EGFIJHGNGKE_GDGFCHBKNLE_OFFSET))(this, HNKPIJBBEMN);
	}
};
