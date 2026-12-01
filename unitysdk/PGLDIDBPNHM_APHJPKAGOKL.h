#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class PGLDIDBPNHM;
namespace MoleMole::Config { class ConfigOverShoulderCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define PGLDIDBPNHM_APHJPKAGOKL_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x18E5CA30)
#define PGLDIDBPNHM_APHJPKAGOKL__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5CA20)

inline static constexpr unsigned int PGLDIDBPNHM_APHJPKAGOKL_TypeDefinitionIndex = 78946;

class PGLDIDBPNHM_APHJPKAGOKL : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::PGLDIDBPNHM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLDIDBPNHM_APHJPKAGOKL__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigOverShoulderCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigOverShoulderCamera*>*))((::PBYTE)hIl2Cpp + PGLDIDBPNHM_APHJPKAGOKL_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
