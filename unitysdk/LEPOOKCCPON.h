#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Comic { class IComicAnim; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::Timeline { class BubbleEvent; }
namespace UnityEngine::Timeline { class ImgSplitScreenGroupPlayableAsset_SpriteItem; }
namespace UnityEngine::Timeline { class PictureDecorateEvent; }

#define LEPOOKCCPON_BEEJCBPPFJG_OFFSET UNITYSDK_OFFSET(0x15EFE040)
#define LEPOOKCCPON_CBNHBFCOEDC_OFFSET UNITYSDK_OFFSET(0x15EFE150)
#define LEPOOKCCPON_CHLMEONKKML_OFFSET UNITYSDK_OFFSET(0x15EFE280)
#define LEPOOKCCPON_DMILDHPGMHI_OFFSET UNITYSDK_OFFSET(0x15EFE4A0)
#define LEPOOKCCPON_FJCBAAEDCFA_OFFSET UNITYSDK_OFFSET(0x15EFE6E0)
#define LEPOOKCCPON_GGKHDPAPJAC_OFFSET UNITYSDK_OFFSET(0x15EFDF30)
#define LEPOOKCCPON_HMKIBEAMGLA_OFFSET UNITYSDK_OFFSET(0x15EFE390)
#define LEPOOKCCPON_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x15EFDDE0)
#define LEPOOKCCPON_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x15EFE590)
#define LEPOOKCCPON_NNHJGKLPBNJ_OFFSET UNITYSDK_OFFSET(0x15EFE910)

inline static constexpr unsigned int LEPOOKCCPON_TypeDefinitionIndex = 58554;

class LEPOOKCCPON : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 JJCHOBDAPPK(::UnityEngine::Timeline::BubbleEvent* FMCGPINOEPE)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_JJCHOBDAPPK_OFFSET))(FMCGPINOEPE);
	}

	static ::MoleMole::Comic::IComicAnim* GGKHDPAPJAC(::UnityEngine::Timeline::PictureDecorateEvent* FMCGPINOEPE)
	{
		return ((::MoleMole::Comic::IComicAnim*(*)(::UnityEngine::Timeline::PictureDecorateEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_GGKHDPAPJAC_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Single BEEJCBPPFJG(::UnityEngine::Timeline::BubbleEvent* FMCGPINOEPE)
	{
		return ((::System::Single(*)(::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_BEEJCBPPFJG_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Single CBNHBFCOEDC(::UnityEngine::Timeline::BubbleEvent* FMCGPINOEPE)
	{
		return ((::System::Single(*)(::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_CBNHBFCOEDC_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Boolean CHLMEONKKML(::UnityEngine::Timeline::BubbleEvent* FMCGPINOEPE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_CHLMEONKKML_OFFSET))(FMCGPINOEPE);
	}

	static ::UnityEngine::Sprite* HMKIBEAMGLA(::UnityEngine::Timeline::PictureDecorateEvent* FMCGPINOEPE)
	{
		return ((::UnityEngine::Sprite*(*)(::UnityEngine::Timeline::PictureDecorateEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_HMKIBEAMGLA_OFFSET))(FMCGPINOEPE);
	}

	static ::UnityEngine::Vector2 DMILDHPGMHI(::UnityEngine::Timeline::PictureDecorateEvent* FMCGPINOEPE)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Timeline::PictureDecorateEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_DMILDHPGMHI_OFFSET))(FMCGPINOEPE);
	}

	static ::UnityEngine::Vector3 JNAMGHCJDAL(::UnityEngine::Timeline::BubbleEvent* FMCGPINOEPE)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_JNAMGHCJDAL_OFFSET))(FMCGPINOEPE);
	}

	static ::UnityEngine::Sprite* FJCBAAEDCFA(::UnityEngine::Timeline::ImgSplitScreenGroupPlayableAsset_SpriteItem* FMCGPINOEPE)
	{
		return ((::UnityEngine::Sprite*(*)(::UnityEngine::Timeline::ImgSplitScreenGroupPlayableAsset_SpriteItem*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_FJCBAAEDCFA_OFFSET))(FMCGPINOEPE);
	}

	static ::UnityEngine::Vector2 NNHJGKLPBNJ(::UnityEngine::Timeline::BubbleEvent* FMCGPINOEPE)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + LEPOOKCCPON_NNHJGKLPBNJ_OFFSET))(FMCGPINOEPE);
	}
};
