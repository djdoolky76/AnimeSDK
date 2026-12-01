#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBIEPGAMFPK.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace MoleMole { class MonoGamepadVirtualCursor; }
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
namespace MoleMole { class UIUrbanMapRightTastListWidget02WidgetContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RenderTexture; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define GCCAGBPGEMG_FGEMKCMEPHO_IOCIBKPLINL_OFFSET UNITYSDK_OFFSET(0x15D0D640)
#define GCCAGBPGEMG_FGEMKCMEPHO_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x15D0D630)
#define GCCAGBPGEMG_FGEMKCMEPHO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15D0CFE0)
#define GCCAGBPGEMG_FGEMKCMEPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0CE60)

inline static constexpr unsigned int GCCAGBPGEMG_FGEMKCMEPHO_TypeDefinitionIndex = 81382;

class GCCAGBPGEMG_FGEMKCMEPHO : public ::NBIEPGAMFPK
{
public:
	::PGMHFOFPNIN_1<::UnityEngine::RenderTexture*>* HKAHAMFJIEC; // 0xD8
	::KNKGFOKEBLI_1<::UnityEngine::Bounds>* HGMICLEHJEM; // 0xE0
	::PGMHFOFPNIN_1<::System::Boolean>* AMCAHNFAILH; // 0xE8
	::PGMHFOFPNIN_1<::UnityEngine::Vector2>* CPNHIICMNGI; // 0xF0
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRightTastListWidget02WidgetContext*>* LFLNPCNLDAA; // 0xF8
	::System::Action_1<::System::Object*>* NLGHPNAKOEB; // 0x100
	::PGMHFOFPNIN_1<::UnityEngine::Rect>* HHEHDCBLLKA; // 0x108
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapPointWidgetContext*>* NNPFMMMOEDF; // 0x110
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRightTastListWidget02WidgetContext*>* DDGJMGKJJJB; // 0x118
	::PGMHFOFPNIN_1<::MoleMole::MonoGamepadVirtualCursor*>* ELDFBAAABIM; // 0x120
	::PGMHFOFPNIN_1<::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>*>* BGNMMPFHHHC; // 0x128
	::GANPOKIFOBM_1<::System::Boolean>* NJLPFAHAFDJ; // 0x130
	::PGMHFOFPNIN_1<::System::Object*>* GNMKDKAMLGD; // 0x138
	::System::Func_1<::System::Boolean>* JOKAMPAPEIF; // 0x140
	::PGMHFOFPNIN_1<::System::Int32>* OFICFIIEAFK; // 0x148
	::PGMHFOFPNIN_1<::UnityEngine::Bounds>* IPANGBFMJGB; // 0x150

	::System::Void _ctor(::System::Func_1<::System::Boolean>* HFNJIODCBFM, ::System::Action_1<::System::Object*>* HLCAEBIJLDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_FGEMKCMEPHO__CTOR_OFFSET))(this, HFNJIODCBFM, HLCAEBIJLDN);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_FGEMKCMEPHO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_FGEMKCMEPHO_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Void IOCIBKPLINL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_FGEMKCMEPHO_IOCIBKPLINL_OFFSET))(this, JKPKOLGAMFD);
	}
};
