#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

namespace DG::Tweening { class Tweener; }

#define MAIPLEPLAMD_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x15D48450)
#define MAIPLEPLAMD_HDEMEBLNJGH_OFFSET UNITYSDK_OFFSET(0x15D48530)
#define MAIPLEPLAMD_OIHAHCLDIHI_OFFSET UNITYSDK_OFFSET(0x15D484E0)
#define MAIPLEPLAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15D48400)

inline static constexpr unsigned int MAIPLEPLAMD_TypeDefinitionIndex = 56116;

class MAIPLEPLAMD : public ::ENGIHJAPLFE
{
public:
	::DG::Tweening::Tweener* IGJOFJDPGNC; // 0x40

	::System::Void _ctor(::DG::Tweening::Tweener* IMNBJJBNMLH)
	{
		return ((::System::Void(*)(::PVOID, ::DG::Tweening::Tweener*))((::PBYTE)hIl2Cpp + MAIPLEPLAMD__CTOR_OFFSET))(this, IMNBJJBNMLH);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAIPLEPLAMD_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void OIHAHCLDIHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIPLEPLAMD_OIHAHCLDIHI_OFFSET))(this);
	}

	::System::Void HDEMEBLNJGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIPLEPLAMD_HDEMEBLNJGH_OFFSET))(this);
	}
};
