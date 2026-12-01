#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }

#define BKPGKCGNEHE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13777D90)
#define BKPGKCGNEHE_DHIOJNMNJCG_OFFSET UNITYSDK_OFFSET(0x13778040)
#define BKPGKCGNEHE_KLALFJEHNAJ_OFFSET UNITYSDK_OFFSET(0x137785F0)
#define BKPGKCGNEHE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13777C80)
#define BKPGKCGNEHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13777BE0)

inline static constexpr unsigned int BKPGKCGNEHE_TypeDefinitionIndex = 57738;

class BKPGKCGNEHE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>** StaticGet_GCOGBEJKHPJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>**)Il2CppClass::FromTypeDefinitionIndex(BKPGKCGNEHE_TypeDefinitionIndex)->GetStaticField(0x39690);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKPGKCGNEHE__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BKPGKCGNEHE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BKPGKCGNEHE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Single DHIOJNMNJCG(::System::String* BPBGJFOGEGN, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Single(*)(::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BKPGKCGNEHE_DHIOJNMNJCG_OFFSET))(BPBGJFOGEGN, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::UnityEngine::AnimationCurve* KLALFJEHNAJ(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::System::String*))((::PBYTE)hIl2Cpp + BKPGKCGNEHE_KLALFJEHNAJ_OFFSET))(GJAIDBBKNBF);
	}
};
