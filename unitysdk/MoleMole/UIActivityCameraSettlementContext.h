#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MABFNDGOGIN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FGCFFJLHJNE;
namespace UnityEngine { class RenderTexture; }

#define MOLEMOLE_UIACTIVITYCAMERASETTLEMENTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA31800)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityCameraSettlementContext_TypeDefinitionIndex = 74505;

	class UIActivityCameraSettlementContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FGCFFJLHJNE* settlementRecord; // 0x28
		::UnityEngine::RenderTexture* captureRT; // 0x30
		::MABFNDGOGIN SourceType; // 0x38
		::System::Boolean IsRequestFinishPhotoQuest; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYCAMERASETTLEMENTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
