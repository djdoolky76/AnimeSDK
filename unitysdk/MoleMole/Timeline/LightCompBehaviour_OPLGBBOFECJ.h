#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightLodQuality.h"

namespace MoleMole::Timeline { class LightCompBehaviour; }
namespace MoleMole::Timeline { class LightParams; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class LightOptimizeConfig; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_OPLGBBOFECJ_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x1B44BA40)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_OPLGBBOFECJ_LFFPDFLODPP_OFFSET UNITYSDK_OFFSET(0x1B44B9A0)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_OPLGBBOFECJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B44B8C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LightCompBehaviour_OPLGBBOFECJ_TypeDefinitionIndex = 72967;

	class LightCompBehaviour_OPLGBBOFECJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Timeline::LightCompBehaviour*>* IDJCAPMDHFI; // 0x10
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* DFDDPGJGCFF; // 0x18
		::Il2CppArray<::UnityEngine::Rendering::Universal::LightOptimizeConfig*>* OOFFLEAJEAB; // 0x20
		::UnityEngine::Light* AGFBALDLKAG; // 0x28
		::Il2CppArray<::UnityEngine::Rendering::Universal::LightOptimizeConfig*>* JANBEOCMAIP; // 0x30
		::MoleMole::Timeline::LightParams* ALIPGOOMLGM; // 0x38
		::System::Boolean MJNPMKGPHCF; // 0x40
		::System::Boolean ICFMKLOOJAD; // 0x41
		::System::Boolean LMDGHLENFOF; // 0x42
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::Universal::LightLodQuality PGBNEIKNEIL; // 0x44

		::System::Void _ctor(::UnityEngine::Light* PPHNOIHKJKM, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_OPLGBBOFECJ__CTOR_OFFSET))(this, PPHNOIHKJKM, PHHDCIKMJBO);
		}

		::System::Void LFFPDFLODPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_OPLGBBOFECJ_LFFPDFLODPP_OFFSET))(this);
		}

		::System::Void FHCPOAENJDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_OPLGBBOFECJ_FHCPOAENJDB_OFFSET))(this);
		}
	};
}
