#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NCGGIILIFKL;
namespace MoleMole::Config { class ConfigSlideRopeLockCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define NCGGIILIFKL_EIDMJEDFCCF_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x12E152F0)
#define NCGGIILIFKL_EIDMJEDFCCF__CTOR_OFFSET UNITYSDK_OFFSET(0x12E152E0)

inline static constexpr unsigned int NCGGIILIFKL_EIDMJEDFCCF_TypeDefinitionIndex = 90003;

class NCGGIILIFKL_EIDMJEDFCCF : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::NCGGIILIFKL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGIILIFKL_EIDMJEDFCCF__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigSlideRopeLockCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigSlideRopeLockCamera*>*))((::PBYTE)hIl2Cpp + NCGGIILIFKL_EIDMJEDFCCF_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
