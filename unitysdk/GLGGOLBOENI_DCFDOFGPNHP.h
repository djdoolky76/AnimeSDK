#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIAvatarAnimator; }
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define GLGGOLBOENI_DCFDOFGPNHP_DIFBBLBCLCB_OFFSET UNITYSDK_OFFSET(0x15FCC2D0)
#define GLGGOLBOENI_DCFDOFGPNHP_GHMHKEPCDBH_OFFSET UNITYSDK_OFFSET(0x15FCBF10)
#define GLGGOLBOENI_DCFDOFGPNHP_PLFKHCOIOMB_OFFSET UNITYSDK_OFFSET(0x15FCBD50)
#define GLGGOLBOENI_DCFDOFGPNHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15FCBD40)

inline static constexpr unsigned int GLGGOLBOENI_DCFDOFGPNHP_TypeDefinitionIndex = 80980;

class GLGGOLBOENI_DCFDOFGPNHP : public ::System::Object
{
public:
	::UnityEngine::Transform* OMLAKADFILA; // 0x10
	::MoleMole::UIAvatarAnimator* NKKJJLABFDI; // 0x18
	::UnityEngine::GameObject* DKDGILGKHBC; // 0x20
	::Il2CppArray<::UnityEngine::Renderer*>* NKIIKMFPBBC; // 0x28
	::UnityEngine::Animator* HGFIIKNGKEL; // 0x30
	::MoleMole::Battle::Entity* AAOCPBIGLIL; // 0x38
	::Il2CppArray<::System::Boolean>* JGIFILOEJBP; // 0x40
	::System::Boolean PJFMMGKEADN; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 GNGNGHGMOIJ; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DCFDOFGPNHP__CTOR_OFFSET))(this);
	}

	::System::Void PLFKHCOIOMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DCFDOFGPNHP_PLFKHCOIOMB_OFFSET))(this);
	}

	::System::Void GHMHKEPCDBH(::System::Int32 JCDCHNLDOFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DCFDOFGPNHP_GHMHKEPCDBH_OFFSET))(this, JCDCHNLDOFK);
	}

	::System::Void DIFBBLBCLCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DCFDOFGPNHP_DIFBBLBCLCB_OFFSET))(this);
	}
};
