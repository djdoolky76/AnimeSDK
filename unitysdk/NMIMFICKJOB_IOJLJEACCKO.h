#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2_InitScrollViewData;
class NMIMFICKJOB;
namespace System::Collections { class IEnumerable; }
namespace UnityEngine { class RectTransform; }

#define NMIMFICKJOB_IOJLJEACCKO_GAGFBOJDBMH_OFFSET UNITYSDK_OFFSET(0x107E1260)
#define NMIMFICKJOB_IOJLJEACCKO_HOGFGANIGOA_OFFSET UNITYSDK_OFFSET(0x107E11D0)
#define NMIMFICKJOB_IOJLJEACCKO_NCEMKOBMLGP_OFFSET UNITYSDK_OFFSET(0x107E1380)
#define NMIMFICKJOB_IOJLJEACCKO_OFGHHEPMCLK_OFFSET UNITYSDK_OFFSET(0x107E1310)
#define NMIMFICKJOB_IOJLJEACCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x107E11C0)

inline static constexpr unsigned int NMIMFICKJOB_IOJLJEACCKO_TypeDefinitionIndex = 61952;

class NMIMFICKJOB_IOJLJEACCKO : public ::System::Object
{
public:
	::UnityEngine::RectTransform* LCKKIGDKDDH; // 0x10
	::NMIMFICKJOB* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_IOJLJEACCKO__CTOR_OFFSET))(this);
	}

	::System::Int32 HOGFGANIGOA(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMIMFICKJOB_IOJLJEACCKO_HOGFGANIGOA_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Void GAGFBOJDBMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_IOJLJEACCKO_GAGFBOJDBMH_OFFSET))(this);
	}

	::MonoUITableScrollV2_InitScrollViewData* OFGHHEPMCLK()
	{
		return ((::MonoUITableScrollV2_InitScrollViewData*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_IOJLJEACCKO_OFGHHEPMCLK_OFFSET))(this);
	}

	::System::Collections::IEnumerable* NCEMKOBMLGP()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_IOJLJEACCKO_NCEMKOBMLGP_OFFSET))(this);
	}
};
