#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B58DE9FA35FE0281.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class RectQuadTree_1; }

#define B6A503EE1E1C12BF_A5D0EC43777088F0_OFFSET UNITYSDK_OFFSET(0xCCB1C90)
#define B6A503EE1E1C12BF_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xCCB1620)
#define B6A503EE1E1C12BF_A9EB8CC4BFE00487_OFFSET UNITYSDK_OFFSET(0xCCB0160)
#define B6A503EE1E1C12BF_B0AF4152E8D68F4A_OFFSET UNITYSDK_OFFSET(0xCCB1820)
#define B6A503EE1E1C12BF_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCCB0F70)
#define B6A503EE1E1C12BF_E298E4D6483FE5E8_OFFSET UNITYSDK_OFFSET(0xCCB1060)
#define B6A503EE1E1C12BF_EA249818ECE8B9B2_OFFSET UNITYSDK_OFFSET(0xCCB1D60)
#define B6A503EE1E1C12BF_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCCB1730)
#define B6A503EE1E1C12BF_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xCCB14D0)
#define B6A503EE1E1C12BF_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xCCB1610)
#define B6A503EE1E1C12BF_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xCCB0F80)
#define B6A503EE1E1C12BF__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1E30)

inline static constexpr unsigned int B6A503EE1E1C12BF_TypeDefinitionIndex = 15941;

class B6A503EE1E1C12BF : public ::B58DE9FA35FE0281
{
public:
	// static const ::System::Single F344C5D86F8A01AA; // 0x0
	// static const ::System::Int32 E39A7A14CEA136AC = 0x4; // 0x0
	// static const ::System::Single F6807D91530BF343; // 0x0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::UnityEngine::Bounds>* A127EEAFE72AB443; // 0x20
	::miHoYo::HYG::RectQuadTree_1<::miHoYo::HYG::UGC::Region::RegionId>* FF6B1E78A09C44CC; // 0x28
	::UnityEngine::Bounds B359D08382265D78; // 0x30
	::System::Boolean F64B5833660542EE; // 0x48
	::System::Boolean F511E5E42D2E2B71; // 0x49

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FBD7C636609A3FC2(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF, ::UnityEngine::Rect E06BE1C1951878ED)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_FBD7C636609A3FC2_OFFSET))(this, F91819856C862CCF, E06BE1C1951878ED);
	}

	::System::Void E298E4D6483FE5E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_E298E4D6483FE5E8_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void A94F3AE947DD2675(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF, ::UnityEngine::Rect E06BE1C1951878ED)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_A94F3AE947DD2675_OFFSET))(this, F91819856C862CCF, E06BE1C1951878ED);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B0AF4152E8D68F4A(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF, ::UnityEngine::Bounds E0724538EF5AE6FC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_B0AF4152E8D68F4A_OFFSET))(this, F91819856C862CCF, E0724538EF5AE6FC);
	}

	::System::Boolean A9EB8CC4BFE00487(::UnityEngine::Rect F374FA25C1EEEF75, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>*))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_A9EB8CC4BFE00487_OFFSET))(this, F374FA25C1EEEF75, EA4F97DD668BF1E6);
	}

	::System::Boolean A5D0EC43777088F0(::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_A5D0EC43777088F0_OFFSET))(this, A8ED4D0DFAAA0FDA);
	}

	::System::Void EA249818ECE8B9B2(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + B6A503EE1E1C12BF_EA249818ECE8B9B2_OFFSET))(this, F91819856C862CCF);
	}
};
