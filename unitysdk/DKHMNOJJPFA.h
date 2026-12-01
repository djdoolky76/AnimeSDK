#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define DKHMNOJJPFA_BJJMOGOLCGO_OFFSET UNITYSDK_OFFSET(0x19A1EFA0)
#define DKHMNOJJPFA_CMIGEACPCLI_OFFSET UNITYSDK_OFFSET(0x19A1EF00)
#define DKHMNOJJPFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19A1EB30)
#define DKHMNOJJPFA_MFGLEECJIAJ_OFFSET UNITYSDK_OFFSET(0x19A1F6B0)
#define DKHMNOJJPFA_PBDKKEODFLN_OFFSET UNITYSDK_OFFSET(0x19A1FA60)
#define DKHMNOJJPFA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1EEF0)

inline static constexpr unsigned int DKHMNOJJPFA_TypeDefinitionIndex = 73086;

class DKHMNOJJPFA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Action_1<::UnityEngine::GameObject*>*>* IBDEEKNDCHK; // 0x10
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::Foundation::AssetRequestHandle>* HNKCAGMDBPN; // 0x18
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HJDPKBOKEJH; // 0x20
	::System::Boolean KBLMNBELIGF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHMNOJJPFA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHMNOJJPFA_DISPOSE_OFFSET))(this);
	}

	::System::Void CMIGEACPCLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHMNOJJPFA_CMIGEACPCLI_OFFSET))(this);
	}

	::System::Void BJJMOGOLCGO(::Foundation::AssetPath GFHIGMFALEB, ::System::Action_1<::UnityEngine::GameObject*>* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + DKHMNOJJPFA_BJJMOGOLCGO_OFFSET))(this, GFHIGMFALEB, MFJDDAMMHLM);
	}

	::System::Void MFGLEECJIAJ(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DKHMNOJJPFA_MFGLEECJIAJ_OFFSET))(this, GFHIGMFALEB, FANKJIKKAJJ);
	}

	::UnityEngine::GameObject* PBDKKEODFLN(::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DKHMNOJJPFA_PBDKKEODFLN_OFFSET))(this, GFHIGMFALEB);
	}
};
