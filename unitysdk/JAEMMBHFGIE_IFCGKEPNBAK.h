#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JAEMMBHFGIE;
namespace Code::Logic::Data::ScriptObject::SlideRopePattern { class ConfigSlideRopePattern; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define JAEMMBHFGIE_IFCGKEPNBAK_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x1485DA60)
#define JAEMMBHFGIE_IFCGKEPNBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1485DA50)

inline static constexpr unsigned int JAEMMBHFGIE_IFCGKEPNBAK_TypeDefinitionIndex = 45761;

class JAEMMBHFGIE_IFCGKEPNBAK : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::JAEMMBHFGIE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_IFCGKEPNBAK__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::Code::Logic::Data::ScriptObject::SlideRopePattern::ConfigSlideRopePattern*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Code::Logic::Data::ScriptObject::SlideRopePattern::ConfigSlideRopePattern*>*))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_IFCGKEPNBAK_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
