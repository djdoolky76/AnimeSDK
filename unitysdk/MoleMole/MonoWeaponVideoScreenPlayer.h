#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoWeaponVideoScreenPlayer_EDOJLPBCGBG.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class TextureFrameScreenPlayData;
class VideoScreenPlayData;
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class ScreenPlayer; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1726B470)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1726BF40)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EBDHEILPGGM_OFFSET UNITYSDK_OFFSET(0x1726C150)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1726BD00)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_IBKGFBMKCNA_OFFSET UNITYSDK_OFFSET(0x1726C210)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_INIT_OFFSET UNITYSDK_OFFSET(0x1726BF00)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_MOBKLKMDFED_OFFSET UNITYSDK_OFFSET(0x1726BAD0)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_NFAANLFBCJJ_OFFSET UNITYSDK_OFFSET(0x1726B700)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1726BCB0)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1726B690)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_PLAYFRAMETEXTUREONSCREEN_OFFSET UNITYSDK_OFFSET(0x1726C030)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_PLAYVIDEOONSCREEN_OFFSET UNITYSDK_OFFSET(0x1726BFC0)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1726BE40)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1726C0A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoWeaponVideoScreenPlayer_TypeDefinitionIndex = 84093;

	class MonoWeaponVideoScreenPlayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::MeshRenderer* frontScreenMeshRenderer; // 0x18
		::UnityEngine::MeshRenderer* transitionScreenRenderer; // 0x20
		::MoleMole::ScreenPlayer* GBOBGJDENDJ; // 0x28
		::MoleMole::ScreenPlayer* NGJPLJCAGLE; // 0x30
		::TextureFrameScreenPlayData* JFOELBGCMGG; // 0x38
		::System::String* EEMOLBBNDFA; // 0x40
		::System::String* DHMDBOFOCHP; // 0x48
		::MoleMole::MonoWeaponVideoScreenPlayer_EDOJLPBCGBG PJHMAFEPHNM; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* JKHEGCHAHMH; // 0x58
		::System::String* JODKELBFABK; // 0x60
		::System::String* MDDHCGJJBAC; // 0x68
		::System::Boolean PICADHGBAGH; // 0x70
		::System::Byte _padding1[0x7];
		::System::String* JBCFNOCEBDE; // 0x78
		::System::Boolean BCIKGJMPGBB; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_UPDATE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_INIT_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_CLOSE_OFFSET))(this);
		}

		::System::Void PlayVideoOnScreen(::System::String* EINOJCFPFNA, ::System::String* HALPHPCPIKL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_PLAYVIDEOONSCREEN_OFFSET))(this, EINOJCFPFNA, HALPHPCPIKL);
		}

		::System::Void PlayFrameTextureOnScreen(::System::String* GJLLFNNMGFH, ::System::String* MEDMICKALCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_PLAYFRAMETEXTUREONSCREEN_OFFSET))(this, GJLLFNNMGFH, MEDMICKALCC);
		}

		::System::Void EDBCNNNPDBA(::System::Boolean IGKLDKLMINI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EDBCNNNPDBA_OFFSET))(this, IGKLDKLMINI);
		}

		::VideoScreenPlayData* EBDHEILPGGM(::System::String* HALPHPCPIKL, ::System::Boolean IHHPJBEJBEE, ::System::Action_1<::MoleMole::IVideoPlayer*>* GBDLNHLFKEI)
		{
			return ((::VideoScreenPlayData*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::MoleMole::IVideoPlayer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EBDHEILPGGM_OFFSET))(this, HALPHPCPIKL, IHHPJBEJBEE, GBDLNHLFKEI);
		}

		::System::Void NFAANLFBCJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_NFAANLFBCJJ_OFFSET))(this);
		}

		::System::Void MOBKLKMDFED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_MOBKLKMDFED_OFFSET))(this);
		}

		::TextureFrameScreenPlayData* IBKGFBMKCNA(::System::String* GJAIDBBKNBF, ::System::Boolean IHHPJBEJBEE, ::UnityEngine::Events::UnityAction* FGLEKPNGFDG)
		{
			return ((::TextureFrameScreenPlayData*(*)(::PVOID, ::System::String*, ::System::Boolean, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_IBKGFBMKCNA_OFFSET))(this, GJAIDBBKNBF, IHHPJBEJBEE, FGLEKPNGFDG);
		}
	};
}
