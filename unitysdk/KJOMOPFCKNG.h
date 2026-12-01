#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ActivityBaseRecord; }
namespace MoleMole { class ActivityQuestRedDotRecord; }
namespace System { class String; }

#define KJOMOPFCKNG_GCDHEDPGOBE_OFFSET UNITYSDK_OFFSET(0x1B853480)
#define KJOMOPFCKNG_HHDMABJMJFD_OFFSET UNITYSDK_OFFSET(0x1B852FD0)
#define KJOMOPFCKNG_HLOHNJIFFNJ_OFFSET UNITYSDK_OFFSET(0x1B852B70)
#define KJOMOPFCKNG_MMJHKEFFOCG_OFFSET UNITYSDK_OFFSET(0x1B853160)
#define KJOMOPFCKNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B852B60)

inline static constexpr unsigned int KJOMOPFCKNG_TypeDefinitionIndex = 73414;

class KJOMOPFCKNG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOMOPFCKNG__CTOR_OFFSET))(this);
	}

	static ::System::Void HLOHNJIFFNJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJOMOPFCKNG_HLOHNJIFFNJ_OFFSET))();
	}

	static ::System::Void HHDMABJMJFD(::System::UInt32 JPDJDMDLIGI, ::MoleMole::ActivityQuestRedDotRecord* IGJPENDGCKH)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::ActivityQuestRedDotRecord*))((::PBYTE)hIl2Cpp + KJOMOPFCKNG_HHDMABJMJFD_OFFSET))(JPDJDMDLIGI, IGJPENDGCKH);
	}

	static ::MoleMole::ActivityQuestRedDotRecord* MMJHKEFFOCG(::System::UInt32 JPDJDMDLIGI)
	{
		return ((::MoleMole::ActivityQuestRedDotRecord*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + KJOMOPFCKNG_MMJHKEFFOCG_OFFSET))(JPDJDMDLIGI);
	}

	static ::System::Void GCDHEDPGOBE(::System::String* GJAIDBBKNBF, ::MoleMole::ActivityBaseRecord* BMAMCHBAPGD)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::ActivityBaseRecord*))((::PBYTE)hIl2Cpp + KJOMOPFCKNG_GCDHEDPGOBE_OFFSET))(GJAIDBBKNBF, BMAMCHBAPGD);
	}
};
