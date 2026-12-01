#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BuddyCollider;
class KABKNGMGEMN;
namespace UnityEngine::UI { class Image; }

#define HILBLMKHNFB_EAPELIEOKCG_OFFSET UNITYSDK_OFFSET(0x18C167B0)
#define HILBLMKHNFB_ENCJFFNDOOE_OFFSET UNITYSDK_OFFSET(0x18C16760)
#define HILBLMKHNFB_KMPPMLAFPOC_OFFSET UNITYSDK_OFFSET(0x18C167D0)
#define HILBLMKHNFB_MEFPOMOKPEL_OFFSET UNITYSDK_OFFSET(0x18C167E0)
#define HILBLMKHNFB_OGNMOKMJICB_OFFSET UNITYSDK_OFFSET(0x18C167C0)
#define HILBLMKHNFB_PCNJKINNMDM_OFFSET UNITYSDK_OFFSET(0x18C16AC0)
#define HILBLMKHNFB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C166F0)

inline static constexpr unsigned int HILBLMKHNFB_TypeDefinitionIndex = 82885;

class HILBLMKHNFB : public ::System::Object
{
public:
	::KABKNGMGEMN* POAEFMMPAOI; // 0x10
	::BuddyCollider* DNAEHIKHNDN; // 0x18
	::UnityEngine::UI::Image* HFHECFLPGKE; // 0x20
	::UnityEngine::Vector2 ELEIDFHMNFE; // 0x28
	::UnityEngine::Vector2 FEBIJDMJKMB; // 0x30
	::UnityEngine::Vector2 IPNPMONADKJ; // 0x38
	::UnityEngine::Vector2 _JPONCAIIIHN_k__BackingField; // 0x40
	::System::Int32 BIOCAHKFBAA; // 0x48

	::System::Void _ctor(::UnityEngine::Vector2 FEBIJDMJKMB, ::UnityEngine::Vector2 ELEIDFHMNFE, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + HILBLMKHNFB__CTOR_OFFSET))(this, FEBIJDMJKMB, ELEIDFHMNFE, BIOCAHKFBAA);
	}

	::System::Void ENCJFFNDOOE(::UnityEngine::Vector2 HPIPBJGMNJE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + HILBLMKHNFB_ENCJFFNDOOE_OFFSET))(this, HPIPBJGMNJE);
	}

	::UnityEngine::Vector2 EAPELIEOKCG()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBLMKHNFB_EAPELIEOKCG_OFFSET))(this);
	}

	::System::Boolean OGNMOKMJICB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBLMKHNFB_OGNMOKMJICB_OFFSET))(this);
	}

	::System::Void KMPPMLAFPOC(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + HILBLMKHNFB_KMPPMLAFPOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MEFPOMOKPEL(::KABKNGMGEMN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::KABKNGMGEMN*))((::PBYTE)hIl2Cpp + HILBLMKHNFB_MEFPOMOKPEL_OFFSET))(this, MDGNKOIMIDJ);
	}

	::BuddyCollider* PCNJKINNMDM()
	{
		return ((::BuddyCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBLMKHNFB_PCNJKINNMDM_OFFSET))(this);
	}
};
