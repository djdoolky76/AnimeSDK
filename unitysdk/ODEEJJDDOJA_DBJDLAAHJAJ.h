#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class ODEEJJDDOJA_JDLDINOAHMH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define ODEEJJDDOJA_DBJDLAAHJAJ_IGCGMHAFKNO_OFFSET UNITYSDK_OFFSET(0x14D0CBC0)
#define ODEEJJDDOJA_DBJDLAAHJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0CBB0)

inline static constexpr unsigned int ODEEJJDDOJA_DBJDLAAHJAJ_TypeDefinitionIndex = 82290;

class ODEEJJDDOJA_DBJDLAAHJAJ : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::UnityEngine::GameObject* FANKJIKKAJJ; // 0x20
	::ODEEJJDDOJA_JDLDINOAHMH* JOKIHLJDNPP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_DBJDLAAHJAJ__CTOR_OFFSET))(this);
	}

	::System::Void IGCGMHAFKNO(::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* CPEMLBKIEHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_DBJDLAAHJAJ_IGCGMHAFKNO_OFFSET))(this, CPEMLBKIEHO);
	}
};
