#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class GODHEKIODOJ;
namespace MoleMole::Config { class ConfigSlideRopeCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define GODHEKIODOJ_EGJMGDLLMBA_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x17CB29D0)
#define GODHEKIODOJ_EGJMGDLLMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17CB29C0)

inline static constexpr unsigned int GODHEKIODOJ_EGJMGDLLMBA_TypeDefinitionIndex = 85840;

class GODHEKIODOJ_EGJMGDLLMBA : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::GODHEKIODOJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODHEKIODOJ_EGJMGDLLMBA__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigSlideRopeCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigSlideRopeCamera*>*))((::PBYTE)hIl2Cpp + GODHEKIODOJ_EGJMGDLLMBA_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
