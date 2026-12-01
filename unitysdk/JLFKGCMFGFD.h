#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLFKGCMFGFD_GFKFNOIFHJO.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class VideoPlayerMono; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Graphic; }

#define JLFKGCMFGFD_ABEAMBLJMNM_OFFSET UNITYSDK_OFFSET(0x17921FE0)
#define JLFKGCMFGFD_KFJJGLCBHCD_OFFSET UNITYSDK_OFFSET(0x17921A70)
#define JLFKGCMFGFD_ODMILNIBGFJ_1_OFFSET UNITYSDK_OFFSET(0x17921B30)
#define JLFKGCMFGFD_ODMILNIBGFJ_OFFSET UNITYSDK_OFFSET(0x17921E70)
#define JLFKGCMFGFD_OHIIDGICMBC_OFFSET UNITYSDK_OFFSET(0x17921F80)
#define JLFKGCMFGFD_OLOBHONNFMA_OFFSET UNITYSDK_OFFSET(0x17921DB0)
#define JLFKGCMFGFD_PLPLEILNCIO_OFFSET UNITYSDK_OFFSET(0x17922040)
#define JLFKGCMFGFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17921A60)

inline static constexpr unsigned int JLFKGCMFGFD_TypeDefinitionIndex = 57025;

class JLFKGCMFGFD : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet__OMMHNHPIGMC_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JLFKGCMFGFD_TypeDefinitionIndex)->GetStaticField(0x10E20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLFKGCMFGFD__CCTOR_OFFSET))();
	}

	static ::MoleMole::IVideoPlayer* KFJJGLCBHCD(::UnityEngine::GameObject* JAJKJANJHBE)
	{
		return ((::MoleMole::IVideoPlayer*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JLFKGCMFGFD_KFJJGLCBHCD_OFFSET))(JAJKJANJHBE);
	}

	static ::MoleMole::IVideoPlayer* OLOBHONNFMA(::UnityEngine::GameObject* JAJKJANJHBE, ::UnityEngine::UI::Graphic* EBDCOLMNJEM)
	{
		return ((::MoleMole::IVideoPlayer*(*)(::UnityEngine::GameObject*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + JLFKGCMFGFD_OLOBHONNFMA_OFFSET))(JAJKJANJHBE, EBDCOLMNJEM);
	}

	static ::System::Boolean OHIIDGICMBC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JLFKGCMFGFD_OHIIDGICMBC_OFFSET))();
	}

	static ::MoleMole::IVideoPlayer* ODMILNIBGFJ(::MoleMole::VideoPlayerMono* MLJINEMJHPH)
	{
		return ((::MoleMole::IVideoPlayer*(*)(::MoleMole::VideoPlayerMono*))((::PBYTE)hIl2Cpp + JLFKGCMFGFD_ODMILNIBGFJ_OFFSET))(MLJINEMJHPH);
	}

	static ::System::Void ABEAMBLJMNM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + JLFKGCMFGFD_ABEAMBLJMNM_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::IVideoPlayer* ODMILNIBGFJ_1(::MoleMole::VideoPlayerMono* MLJINEMJHPH, ::JLFKGCMFGFD_GFKFNOIFHJO EDLHIBBHHIK)
	{
		return ((::MoleMole::IVideoPlayer*(*)(::MoleMole::VideoPlayerMono*, ::JLFKGCMFGFD_GFKFNOIFHJO))((::PBYTE)hIl2Cpp + JLFKGCMFGFD_ODMILNIBGFJ_1_OFFSET))(MLJINEMJHPH, EDLHIBBHHIK);
	}

	static ::System::Void PLPLEILNCIO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLFKGCMFGFD_PLPLEILNCIO_OFFSET))();
	}
};
