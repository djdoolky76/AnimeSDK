#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/ContentSizeFitter.h"
#include "unitysdk/UnityEngine/UI/ContentSizeFitter_FitMode.h"

#define MOLEMOLE_SCALEDCONTENTSIZEFITTER_EEIANOAAEFB_OFFSET UNITYSDK_OFFSET(0x1D724C90)
#define MOLEMOLE_SCALEDCONTENTSIZEFITTER_GETSIZEALONGAXIS_OFFSET UNITYSDK_OFFSET(0x1D724B70)
#define MOLEMOLE_SCALEDCONTENTSIZEFITTER_SETSCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x1D724BD0)
#define MOLEMOLE_SCALEDCONTENTSIZEFITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D724C30)

namespace MoleMole
{
	inline static constexpr unsigned int ScaledContentSizeFitter_TypeDefinitionIndex = 57469;

	class ScaledContentSizeFitter : public ::UnityEngine::UI::ContentSizeFitter
	{
	public:
		::System::Single ScaleFactor; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCALEDCONTENTSIZEFITTER__CTOR_OFFSET))(this);
		}

		::System::Single GetSizeAlongAxis(::System::Int32 DFAGPDKEHCL, ::UnityEngine::UI::ContentSizeFitter_FitMode FFMMFOMEFPP)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::UnityEngine::UI::ContentSizeFitter_FitMode))((::PBYTE)hIl2Cpp + MOLEMOLE_SCALEDCONTENTSIZEFITTER_GETSIZEALONGAXIS_OFFSET))(this, DFAGPDKEHCL, FFMMFOMEFPP);
		}

		::System::Void SetScaleFactor(::System::Single NHMAGAIEOOO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SCALEDCONTENTSIZEFITTER_SETSCALEFACTOR_OFFSET))(this, NHMAGAIEOOO);
		}

		::System::Single EEIANOAAEFB(::System::Int32 JHCNJMPAMGC, ::UnityEngine::UI::ContentSizeFitter_FitMode HKHKMBJKEBI)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::UnityEngine::UI::ContentSizeFitter_FitMode))((::PBYTE)hIl2Cpp + MOLEMOLE_SCALEDCONTENTSIZEFITTER_EEIANOAAEFB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
