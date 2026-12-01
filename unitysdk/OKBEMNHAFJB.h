#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AnimationCurveLibrary; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define OKBEMNHAFJB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1D85A590)
#define OKBEMNHAFJB_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0x1D85AE60)
#define OKBEMNHAFJB_GHFBLBDMCED_OFFSET UNITYSDK_OFFSET(0x1D85A270)
#define OKBEMNHAFJB_JDCCFIIPFMF_OFFSET UNITYSDK_OFFSET(0x1D85B570)
#define OKBEMNHAFJB_MKDOPGGCNHL_OFFSET UNITYSDK_OFFSET(0x1D85AB40)
#define OKBEMNHAFJB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1D85A480)
#define OKBEMNHAFJB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1D85A0D0)
#define OKBEMNHAFJB_OFJGKODNOOK_OFFSET UNITYSDK_OFFSET(0x1D85A820)
#define OKBEMNHAFJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D85A0A0)

inline static constexpr unsigned int OKBEMNHAFJB_TypeDefinitionIndex = 66137;

class OKBEMNHAFJB : public ::System::Object
{
public:
	static ::UnityEngine::AnimationCurve** StaticGet_CFHILCHLJEG()
	{
		return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(OKBEMNHAFJB_TypeDefinitionIndex)->GetStaticField(0x4E8D0);
	}
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::AnimationCurve*, ::System::String*>** StaticGet_EODLLOLBDID()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::AnimationCurve*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OKBEMNHAFJB_TypeDefinitionIndex)->GetStaticField(0x4E8D8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>** StaticGet_BDBAOJPOAOJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>**)Il2CppClass::FromTypeDefinitionIndex(OKBEMNHAFJB_TypeDefinitionIndex)->GetStaticField(0x4E8E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKBEMNHAFJB__CCTOR_OFFSET))();
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKBEMNHAFJB_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void GHFBLBDMCED(::System::String* GJAIDBBKNBF, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_GHFBLBDMCED_OFFSET))(GJAIDBBKNBF, KGODOGFKCCK);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::UnityEngine::AnimationCurve* OFJGKODNOOK(::System::String* OKPINPMLBMG)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::System::String*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_OFJGKODNOOK_OFFSET))(OKPINPMLBMG);
	}

	static ::System::Boolean MKDOPGGCNHL(::System::String* OKPINPMLBMG, ::UnityEngine::AnimationCurve*& KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::System::String*, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_MKDOPGGCNHL_OFFSET))(OKPINPMLBMG, KGODOGFKCCK);
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::Config::AnimationCurveLibrary*>* BJHDCHDHDEP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::AnimationCurveLibrary*>*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_FKJNPFIDLFM_OFFSET))(BJHDCHDHDEP);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::String* JDCCFIIPFMF(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::String*(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_JDCCFIIPFMF_OFFSET))(KGODOGFKCCK);
	}
};
