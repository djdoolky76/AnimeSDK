#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NHJHFBKLBLC;
namespace MoleMole::Config { class ConfigAraTrails; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define NHJHFBKLBLC_DBDBPJBALLI_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x1355DA00)
#define NHJHFBKLBLC_DBDBPJBALLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1355D9F0)

inline static constexpr unsigned int NHJHFBKLBLC_DBDBPJBALLI_TypeDefinitionIndex = 71940;

class NHJHFBKLBLC_DBDBPJBALLI : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::NHJHFBKLBLC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJHFBKLBLC_DBDBPJBALLI__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigAraTrails*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigAraTrails*>*))((::PBYTE)hIl2Cpp + NHJHFBKLBLC_DBDBPJBALLI_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
