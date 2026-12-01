#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class BaseConfigAnimatorBeHitPriority; }
namespace MoleMole::Config { class ConfigAnimatorBeHitPriorities; }
namespace MoleMole::Config { class HitEffectConfigAnimatorBeHitPriority; }
namespace MoleMole::Config { class TagConfigAnimatorBeHitPriority; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJOEEJIADAA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1323A190)
#define CJOEEJIADAA_INIEKIABMDA_1_OFFSET UNITYSDK_OFFSET(0x1323A3A0)
#define CJOEEJIADAA_INIEKIABMDA_OFFSET UNITYSDK_OFFSET(0x13239D30)
#define CJOEEJIADAA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1323A640)
#define CJOEEJIADAA_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13239FB0)

inline static constexpr unsigned int CJOEEJIADAA_TypeDefinitionIndex = 46969;

class CJOEEJIADAA : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Config::HitEffectConfigAnimatorBeHitPriority*>** StaticGet_CPDONDDCCNF()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Config::HitEffectConfigAnimatorBeHitPriority*>**)Il2CppClass::FromTypeDefinitionIndex(CJOEEJIADAA_TypeDefinitionIndex)->GetStaticField(0x3D700);
	}
	static ::MoleMole::Config::ConfigAnimatorBeHitPriorities** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigAnimatorBeHitPriorities**)Il2CppClass::FromTypeDefinitionIndex(CJOEEJIADAA_TypeDefinitionIndex)->GetStaticField(0x3D708);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::Config::BaseConfigAnimatorBeHitPriority*>** StaticGet_ODDBAHCEDPE()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Config::BaseConfigAnimatorBeHitPriority*>**)Il2CppClass::FromTypeDefinitionIndex(CJOEEJIADAA_TypeDefinitionIndex)->GetStaticField(0x3D710);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::TagConfigAnimatorBeHitPriority*>** StaticGet_MMDEAIBMOOD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::TagConfigAnimatorBeHitPriority*>**)Il2CppClass::FromTypeDefinitionIndex(CJOEEJIADAA_TypeDefinitionIndex)->GetStaticField(0x3D718);
	}
	// static const ::System::Int32 IOGNMBOMGAL = 0x0; // 0x0

	static ::System::Int32 INIEKIABMDA(::MoleMole::Config::AnimatorBeHitTag GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::MoleMole::Config::AnimatorBeHitTag))((::PBYTE)hIl2Cpp + CJOEEJIADAA_INIEKIABMDA_OFFSET))(GDNBCIDDGGF);
	}

	static ::MoleMole::Config::ConfigAnimatorBeHitPriorities* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigAnimatorBeHitPriorities*(*)())((::PBYTE)hIl2Cpp + CJOEEJIADAA_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CJOEEJIADAA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Int32 INIEKIABMDA_1(::MoleMole::Config::AnimatorHitEffect DIJPMMNFIIN, ::System::Int32 OKHBOFDLADJ)
	{
		return ((::System::Int32(*)(::MoleMole::Config::AnimatorHitEffect, ::System::Int32))((::PBYTE)hIl2Cpp + CJOEEJIADAA_INIEKIABMDA_1_OFFSET))(DIJPMMNFIIN, OKHBOFDLADJ);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CJOEEJIADAA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
