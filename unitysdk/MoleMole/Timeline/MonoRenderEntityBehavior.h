#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MonoRenderEntity;
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_ACGPJBGFOHM_OFFSET UNITYSDK_OFFSET(0x1CA18E60)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_FFCPKLENHLO_OFFSET UNITYSDK_OFFSET(0x1CA19040)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x1CA18E50)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x1CA19140)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_LMNOKGGAPBP_OFFSET UNITYSDK_OFFSET(0x1CA18B00)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_NLBGEFLFOAH_OFFSET UNITYSDK_OFFSET(0x1CA18D80)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x1CA18C00)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x1CA18990)
#define MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA18D40)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MonoRenderEntityBehavior_TypeDefinitionIndex = 72962;

	class MonoRenderEntityBehavior : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
	{
	public:
		::MonoRenderEntity* RenderEntity; // 0x18
		::UnityEngine::Transform* middlePoint; // 0x20
		::System::String* middlePointPath; // 0x28
		::UnityEngine::Transform* headBone; // 0x30
		::System::String* headBonePath; // 0x38
		::UnityEngine::Transform* preMiddlePoint; // 0x40
		::UnityEngine::Transform* preHead; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_ONPAUSE_OFFSET))(this);
		}

		::System::Void NLBGEFLFOAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_NLBGEFLFOAH_OFFSET))(this);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_FHJEBBBPAEJ_OFFSET))(this);
		}

		::System::Void LMNOKGGAPBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_LMNOKGGAPBP_OFFSET))(this);
		}

		::System::Void ACGPJBGFOHM(::MonoRenderEntity* FIOAEFPOCME)
		{
			return ((::System::Void(*)(::PVOID, ::MonoRenderEntity*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_ACGPJBGFOHM_OFFSET))(this, FIOAEFPOCME);
		}

		::System::Void FFCPKLENHLO(::UnityEngine::Vector3& PHOIBNJMCNB, ::UnityEngine::Vector3& PKBMFHDHNBN, ::UnityEngine::Vector3& BHJOONGOLPC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_FFCPKLENHLO_OFFSET))(this, PHOIBNJMCNB, PKBMFHDHNBN, BHJOONGOLPC);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MONORENDERENTITYBEHAVIOR_KPIKGDOFMBD_OFFSET))(this);
		}
	};
}
