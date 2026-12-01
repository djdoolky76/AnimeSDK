#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LLJHAPOICJB;
class MJEFKAAOHKC;
class MonoUITableScrollV2;
class NFEKCIOLCEF;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLDBCPFJGAD_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x1603F570)
#define FLDBCPFJGAD_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1603F4F0)
#define FLDBCPFJGAD_CGJMJCJHIEG_1_OFFSET UNITYSDK_OFFSET(0x1603F330)
#define FLDBCPFJGAD_CGJMJCJHIEG_OFFSET UNITYSDK_OFFSET(0x1603F410)
#define FLDBCPFJGAD_DABBOEGMNEK_OFFSET UNITYSDK_OFFSET(0x1603F5F0)
#define FLDBCPFJGAD_ENAINBAKGGI_OFFSET UNITYSDK_OFFSET(0x1603F4E0)
#define FLDBCPFJGAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1603F1D0)

inline static constexpr unsigned int FLDBCPFJGAD_TypeDefinitionIndex = 40017;

class FLDBCPFJGAD : public ::System::Object
{
public:
	::EBCLJGKEICM* GMKJNIKIHPO; // 0x10
	::MonoUITableScrollV2* JHOOEDNGHKP; // 0x18
	::FBHGBBPGIDE* LPFHIJMBEAB; // 0x20
	::EBCLJGKEICM* HDOPJEDHEAK; // 0x28
	::UnityEngine::RectTransform* CPCDFBDBPHM; // 0x30
	::FBHGBBPGIDE* EHGPJBOJGCD; // 0x38
	::MonoUITableScrollV2* EILNLBHGMCN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PBKPHCIPDNL; // 0x48
	::MonoUITableScrollV2* MPOCHJIDCEJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JDGPOPCLFLA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PDGBDLAJBPD; // 0x60
	::FBHGBBPGIDE* NNMGKCKLNBN; // 0x68
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x70
	::UnityEngine::GameObject* PHLPLALBPEA; // 0x78
	::MJEFKAAOHKC* _EKLLCJOJIIA_k__BackingField; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* IBNEMCCFHOL; // 0x88
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* OIAMDEJCGMM; // 0x90

	::System::Void _ctor(::MJEFKAAOHKC* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::MJEFKAAOHKC*))((::PBYTE)hIl2Cpp + FLDBCPFJGAD__CTOR_OFFSET))(this, JDNCPNEKEGN);
	}

	::System::Void ENAINBAKGGI(::MJEFKAAOHKC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MJEFKAAOHKC*))((::PBYTE)hIl2Cpp + FLDBCPFJGAD_ENAINBAKGGI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::FLDBCPFJGAD* BGMKLALLGEO(::LLJHAPOICJB* JDNCPNEKEGN)
	{
		return ((::FLDBCPFJGAD*(*)(::LLJHAPOICJB*))((::PBYTE)hIl2Cpp + FLDBCPFJGAD_BGMKLALLGEO_OFFSET))(JDNCPNEKEGN);
	}

	::System::Void CGJMJCJHIEG(::NFEKCIOLCEF* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::NFEKCIOLCEF*))((::PBYTE)hIl2Cpp + FLDBCPFJGAD_CGJMJCJHIEG_OFFSET))(this, JDNCPNEKEGN);
	}

	static ::FLDBCPFJGAD* BGMKLALLGEO_1(::NFEKCIOLCEF* JDNCPNEKEGN)
	{
		return ((::FLDBCPFJGAD*(*)(::NFEKCIOLCEF*))((::PBYTE)hIl2Cpp + FLDBCPFJGAD_BGMKLALLGEO_1_OFFSET))(JDNCPNEKEGN);
	}

	::System::Void CGJMJCJHIEG_1(::LLJHAPOICJB* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::LLJHAPOICJB*))((::PBYTE)hIl2Cpp + FLDBCPFJGAD_CGJMJCJHIEG_1_OFFSET))(this, JDNCPNEKEGN);
	}

	::MJEFKAAOHKC* DABBOEGMNEK()
	{
		return ((::MJEFKAAOHKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDBCPFJGAD_DABBOEGMNEK_OFFSET))(this);
	}
};
