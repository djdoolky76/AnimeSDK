#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLCHIIAHCJL;
class LPFBGFHMKPO;
namespace MoleMole { class ConfigUIUrbanMap; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LPFBGFHMKPO_HHODBIMGIPJ_JNLLCKIFNKH_OFFSET UNITYSDK_OFFSET(0x14DCBCA0)
#define LPFBGFHMKPO_HHODBIMGIPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCBC90)

inline static constexpr unsigned int LPFBGFHMKPO_HHODBIMGIPJ_TypeDefinitionIndex = 53523;

class LPFBGFHMKPO_HHODBIMGIPJ : public ::System::Object
{
public:
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x10
	::UnityEngine::GameObject* PMHLJNLGAAO; // 0x18
	::System::String* CMFMLKGCEJL; // 0x20
	::MoleMole::ConfigUIUrbanMap* LFBNOKMPBLP; // 0x28
	::UnityEngine::Camera* EKDNCNECPIG; // 0x30
	::System::Action* FBOBPCBMJCP; // 0x38
	::UnityEngine::Transform* FLMBHOFPEPN; // 0x40
	::GLCHIIAHCJL* FCHGCOHPANN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HHODBIMGIPJ__CTOR_OFFSET))(this);
	}

	::System::Void JNLLCKIFNKH(::UnityEngine::GameObject* GPIBKMKEKMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HHODBIMGIPJ_JNLLCKIFNKH_OFFSET))(this, GPIBKMKEKMM);
	}
};
