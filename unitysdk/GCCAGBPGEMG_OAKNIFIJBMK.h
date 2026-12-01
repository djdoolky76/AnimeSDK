#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBIEPGAMFPK.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class PGMHFOFPNIN_1;

#define GCCAGBPGEMG_OAKNIFIJBMK_FFHEEIMMMPD_OFFSET UNITYSDK_OFFSET(0x1407F440)
#define GCCAGBPGEMG_OAKNIFIJBMK_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x1407F4C0)
#define GCCAGBPGEMG_OAKNIFIJBMK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1407F2C0)
#define GCCAGBPGEMG_OAKNIFIJBMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1407F140)

inline static constexpr unsigned int GCCAGBPGEMG_OAKNIFIJBMK_TypeDefinitionIndex = 81378;

class GCCAGBPGEMG_OAKNIFIJBMK : public ::NBIEPGAMFPK
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* KLFLGIIMDNA; // 0xD8
	::GANPOKIFOBM_1<::System::Boolean>* NJLPFAHAFDJ; // 0xE0
	::System::Func_1<::System::Boolean>* JOKAMPAPEIF; // 0xE8
	::System::Action_1<::System::Object*>* NLGHPNAKOEB; // 0xF0
	::PGMHFOFPNIN_1<::UnityEngine::Vector2>* KOJNBKPOBFD; // 0xF8

	::System::Void _ctor(::System::Func_1<::System::Boolean>* HFNJIODCBFM, ::System::Action_1<::System::Object*>* HLCAEBIJLDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OAKNIFIJBMK__CTOR_OFFSET))(this, HFNJIODCBFM, HLCAEBIJLDN);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OAKNIFIJBMK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void FFHEEIMMMPD(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OAKNIFIJBMK_FFHEEIMMMPD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_OAKNIFIJBMK_NPMKKNOLEGM_OFFSET))(this);
	}
};
