#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HMAFBNPJAIG;
namespace MoleMole::Config { class ConfigOverShoulderCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define HMAFBNPJAIG_PDOJLCMECAO_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0xD007480)
#define HMAFBNPJAIG_PDOJLCMECAO__CTOR_OFFSET UNITYSDK_OFFSET(0xD007470)

inline static constexpr unsigned int HMAFBNPJAIG_PDOJLCMECAO_TypeDefinitionIndex = 89147;

class HMAFBNPJAIG_PDOJLCMECAO : public ::System::Object
{
public:
	::HMAFBNPJAIG* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAFBNPJAIG_PDOJLCMECAO__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigOverShoulderCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigOverShoulderCamera*>*))((::PBYTE)hIl2Cpp + HMAFBNPJAIG_PDOJLCMECAO_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
