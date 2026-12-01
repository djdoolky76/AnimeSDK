#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BDKMMFIMFIP;
class FPMACAHLDOL;
class LMFCMMCLHCM;
class PHHFLLLOEDD;
namespace MoleMole::MiniGame::TartarusHounds::View { class ImageEffectConfig; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define ENLAIKIBIKP_DCLHELLAOCD_OFFSET UNITYSDK_OFFSET(0x17319580)
#define ENLAIKIBIKP_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x17319BB0)
#define ENLAIKIBIKP_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x17319830)
#define ENLAIKIBIKP_IFDIOFHGEPP_OFFSET UNITYSDK_OFFSET(0x17319740)
#define ENLAIKIBIKP_JDHODCBAHFL_OFFSET UNITYSDK_OFFSET(0x17319C10)
#define ENLAIKIBIKP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17319D20)
#define ENLAIKIBIKP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x173196B0)
#define ENLAIKIBIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17319500)

inline static constexpr unsigned int ENLAIKIBIKP_TypeDefinitionIndex = 49070;

class ENLAIKIBIKP : public ::System::Object
{
public:
	::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>* GCKLOPBIBMK; // 0x10
	::System::Collections::Generic::List_1<::PHHFLLLOEDD*>* BGJIDNNAODC; // 0x18
	::System::Action* MKLAMPOPJOE; // 0x20
	::System::Int32 LMEMAAGFNIG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLAIKIBIKP__CTOR_OFFSET))(this);
	}

	::System::Void DCLHELLAOCD(::BDKMMFIMFIP* ICOLEIMLCMK)
	{
		return ((::System::Void(*)(::PVOID, ::BDKMMFIMFIP*))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_DCLHELLAOCD_OFFSET))(this, ICOLEIMLCMK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void IFDIOFHGEPP(::FPMACAHLDOL* OKPDOLFIKGD)
	{
		return ((::System::Void(*)(::PVOID, ::FPMACAHLDOL*))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_IFDIOFHGEPP_OFFSET))(this, OKPDOLFIKGD);
	}

	::FPMACAHLDOL* HLCMIOKLENJ(::BDKMMFIMFIP* ICOLEIMLCMK, ::UnityEngine::Vector2 BODPJPNNOBN, ::UnityEngine::Vector2 DPMGKOELAAK, ::UnityEngine::RectTransform* BILFMHLDEEM, ::MoleMole::MiniGame::TartarusHounds::View::ImageEffectConfig* PJMHBMAEFJP, ::UnityEngine::UI::Image* JABJLCJLHKF)
	{
		return ((::FPMACAHLDOL*(*)(::PVOID, ::BDKMMFIMFIP*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::MoleMole::MiniGame::TartarusHounds::View::ImageEffectConfig*, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_HLCMIOKLENJ_OFFSET))(this, ICOLEIMLCMK, BODPJPNNOBN, DPMGKOELAAK, BILFMHLDEEM, PJMHBMAEFJP, JABJLCJLHKF);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void JDHODCBAHFL(::MoleMole::MiniGame::TartarusHounds::View::ImageEffectConfig* HBJOMBHDEDL, ::BDKMMFIMFIP* ICOLEIMLCMK, ::LMFCMMCLHCM* BHDFDPCOACO, ::UnityEngine::RectTransform* ICLCAOGNNCK, ::UnityEngine::Vector2 BODPJPNNOBN, ::UnityEngine::Vector2 DPMGKOELAAK, ::UnityEngine::UI::Image* JABJLCJLHKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::TartarusHounds::View::ImageEffectConfig*, ::BDKMMFIMFIP*, ::LMFCMMCLHCM*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_JDHODCBAHFL_OFFSET))(this, HBJOMBHDEDL, ICOLEIMLCMK, BHDFDPCOACO, ICLCAOGNNCK, BODPJPNNOBN, DPMGKOELAAK, JABJLCJLHKF);
	}

	::System::Void KBMCCJFGBFI(::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>* HJOOPFLEEBA, ::System::Action* MKGCEFCAKCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>*, ::System::Action*))((::PBYTE)hIl2Cpp + ENLAIKIBIKP_KBMCCJFGBFI_OFFSET))(this, HJOOPFLEEBA, MKGCEFCAKCF);
	}
};
