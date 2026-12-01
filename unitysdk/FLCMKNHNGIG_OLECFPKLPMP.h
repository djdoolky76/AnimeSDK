#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FLCMKNHNGIG;
namespace MoleMole { class ConfigGalGameAvatarShowSettings; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FLCMKNHNGIG_OLECFPKLPMP_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x13874900)
#define FLCMKNHNGIG_OLECFPKLPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x138748F0)

inline static constexpr unsigned int FLCMKNHNGIG_OLECFPKLPMP_TypeDefinitionIndex = 42094;

class FLCMKNHNGIG_OLECFPKLPMP : public ::System::Object
{
public:
	::FLCMKNHNGIG* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCMKNHNGIG_OLECFPKLPMP__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigGalGameAvatarShowSettings*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigGalGameAvatarShowSettings*>*))((::PBYTE)hIl2Cpp + FLCMKNHNGIG_OLECFPKLPMP_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
