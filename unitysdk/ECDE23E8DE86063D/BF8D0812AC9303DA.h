#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class MonoCurtainDialog;
namespace System { class Object; }
namespace miHoYo::HYG::Cutscene { class OpenCurtainBehaviour; }

#define ECDE23E8DE86063D_BF8D0812AC9303DA_A45B8AF9CAE61137_OFFSET UNITYSDK_OFFSET(0xA531080)
#define ECDE23E8DE86063D_BF8D0812AC9303DA_A859D91B63825B02_OFFSET UNITYSDK_OFFSET(0xA530E00)
#define ECDE23E8DE86063D_BF8D0812AC9303DA_B476108F9B6A6392_OFFSET UNITYSDK_OFFSET(0xA530EE0)
#define ECDE23E8DE86063D_BF8D0812AC9303DA_E0325F2314E8F9AD_OFFSET UNITYSDK_OFFSET(0xA531940)
#define ECDE23E8DE86063D_BF8D0812AC9303DA_EAF374CF2512158C_OFFSET UNITYSDK_OFFSET(0xA530EF0)
#define ECDE23E8DE86063D_BF8D0812AC9303DA_EDF29F793C67CD55_OFFSET UNITYSDK_OFFSET(0xA530E20)
#define ECDE23E8DE86063D_BF8D0812AC9303DA_F403FC49C3CD74C0_OFFSET UNITYSDK_OFFSET(0xA530E10)
#define ECDE23E8DE86063D_BF8D0812AC9303DA__CTOR_OFFSET UNITYSDK_OFFSET(0xA530ED0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int BF8D0812AC9303DA_TypeDefinitionIndex = 25225;

	class BF8D0812AC9303DA : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::MonoCurtainDialog* F614D07ADFBF8A07; // 0x10
		::System::Single B5A06E057E4712C4; // 0x18
		::System::Single E21B23FC34B7A2C2; // 0x1C
		::System::Single FB208D127DE585AA; // 0x20
		::System::Boolean FEA9BBABBCAE6960; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA__CTOR_OFFSET))(this);
		}

		::System::Void A859D91B63825B02(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_A859D91B63825B02_OFFSET))(this, BB578268137759BE);
		}

		::System::Void F403FC49C3CD74C0(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_F403FC49C3CD74C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void EDF29F793C67CD55(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_EDF29F793C67CD55_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void B476108F9B6A6392(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_B476108F9B6A6392_OFFSET))(this, BB578268137759BE);
		}

		::System::Void EAF374CF2512158C(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_EAF374CF2512158C_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void A45B8AF9CAE61137(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_A45B8AF9CAE61137_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void E0325F2314E8F9AD(::System::Double EC2F92AA6AACDA89, ::System::Single B4CDBA029BFA7070, ::miHoYo::HYG::Cutscene::OpenCurtainBehaviour* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Single, ::miHoYo::HYG::Cutscene::OpenCurtainBehaviour*))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_BF8D0812AC9303DA_E0325F2314E8F9AD_OFFSET))(this, EC2F92AA6AACDA89, B4CDBA029BFA7070, ED98CF975E7FF3B0);
		}
	};
}
