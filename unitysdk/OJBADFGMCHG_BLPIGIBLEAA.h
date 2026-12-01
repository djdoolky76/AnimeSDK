#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class OJBADFGMCHG;
namespace MoleMole::Config { class ConfigHumanCannonCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define OJBADFGMCHG_BLPIGIBLEAA_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x1C5BA5F0)
#define OJBADFGMCHG_BLPIGIBLEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BA5E0)

inline static constexpr unsigned int OJBADFGMCHG_BLPIGIBLEAA_TypeDefinitionIndex = 85123;

class OJBADFGMCHG_BLPIGIBLEAA : public ::System::Object
{
public:
	::OJBADFGMCHG* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBADFGMCHG_BLPIGIBLEAA__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHumanCannonCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHumanCannonCamera*>*))((::PBYTE)hIl2Cpp + OJBADFGMCHG_BLPIGIBLEAA_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
