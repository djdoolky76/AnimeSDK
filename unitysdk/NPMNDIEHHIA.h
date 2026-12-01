#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SummerEventShootingGamePlayConfig; }
namespace MoleMole { class SummerPlayerWeaponInfo; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NPMNDIEHHIA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14D00940)
#define NPMNDIEHHIA_CDAMANEDLAH_OFFSET UNITYSDK_OFFSET(0x14D00B60)
#define NPMNDIEHHIA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14D00ED0)
#define NPMNDIEHHIA_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14D00FC0)
#define NPMNDIEHHIA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D00930)

inline static constexpr unsigned int NPMNDIEHHIA_TypeDefinitionIndex = 57366;

class NPMNDIEHHIA : public ::System::Object
{
public:
	static ::MoleMole::SummerEventShootingGamePlayConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::SummerEventShootingGamePlayConfig**)Il2CppClass::FromTypeDefinitionIndex(NPMNDIEHHIA_TypeDefinitionIndex)->GetStaticField(0x385F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPMNDIEHHIA__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NPMNDIEHHIA_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::SummerPlayerWeaponInfo* CDAMANEDLAH(::System::Int32 LOGLKAEPNIM)
	{
		return ((::MoleMole::SummerPlayerWeaponInfo*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPMNDIEHHIA_CDAMANEDLAH_OFFSET))(LOGLKAEPNIM);
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NPMNDIEHHIA_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}

	static ::MoleMole::SummerEventShootingGamePlayConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::SummerEventShootingGamePlayConfig*(*)())((::PBYTE)hIl2Cpp + NPMNDIEHHIA_OLCNOHFOOAE_OFFSET))();
	}
};
