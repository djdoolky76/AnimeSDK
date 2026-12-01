#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define ODEEJJDDOJA_JDLDINOAHMH_EHFAFCGOMOA_OFFSET UNITYSDK_OFFSET(0xFC29E70)
#define ODEEJJDDOJA_JDLDINOAHMH__CTOR_OFFSET UNITYSDK_OFFSET(0xFC29E60)

inline static constexpr unsigned int ODEEJJDDOJA_JDLDINOAHMH_TypeDefinitionIndex = 82289;

class ODEEJJDDOJA_JDLDINOAHMH : public ::System::Object
{
public:
	::UnityEngine::GameObject* GEIFEOBAEII; // 0x10
	::Foundation::AssetPath EBAJLBPDEHO; // 0x18
	::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* FBOBPCBMJCP; // 0x28
	::System::Collections::Generic::List_1<::Foundation::AssetPath>* NODLNCNMJKP; // 0x30
	::System::Boolean JAAAFPCLMIM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_JDLDINOAHMH__CTOR_OFFSET))(this);
	}

	::System::Void EHFAFCGOMOA(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_JDLDINOAHMH_EHFAFCGOMOA_OFFSET))(this, PNMFOKAHPHG, FANKJIKKAJJ);
	}
};
