#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class GDFAMECKGLM_AMMCBMLPEIK;
namespace UnityEngine { class GameObject; }

#define GDFAMECKGLM_MDMAFEJGCFE_KHJBLFECFNE_OFFSET UNITYSDK_OFFSET(0x13B84630)
#define GDFAMECKGLM_MDMAFEJGCFE__CTOR_OFFSET UNITYSDK_OFFSET(0x13B84620)

inline static constexpr unsigned int GDFAMECKGLM_MDMAFEJGCFE_TypeDefinitionIndex = 63759;

class GDFAMECKGLM_MDMAFEJGCFE : public ::System::Object
{
public:
	::GDFAMECKGLM_AMMCBMLPEIK* JOKIHLJDNPP; // 0x10
	::System::UInt32 JDJHONKJOHM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM_MDMAFEJGCFE__CTOR_OFFSET))(this);
	}

	::System::Void KHJBLFECFNE(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GDFAMECKGLM_MDMAFEJGCFE_KHJBLFECFNE_OFFSET))(this, PNMFOKAHPHG, GMMOMGHMCJI);
	}
};
