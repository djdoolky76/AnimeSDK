#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JAEMMBHFGIE;
namespace Code::Logic::Data::ScriptObject::SlideRopePattern { class ConfigSlideRopePattern; }

#define JAEMMBHFGIE_NLJNAPDJFKA_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x160C1F40)
#define JAEMMBHFGIE_NLJNAPDJFKA__CTOR_OFFSET UNITYSDK_OFFSET(0x160C1F30)

inline static constexpr unsigned int JAEMMBHFGIE_NLJNAPDJFKA_TypeDefinitionIndex = 45760;

class JAEMMBHFGIE_NLJNAPDJFKA : public ::System::Object
{
public:
	::JAEMMBHFGIE* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_NLJNAPDJFKA__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::Code::Logic::Data::ScriptObject::SlideRopePattern::ConfigSlideRopePattern* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Code::Logic::Data::ScriptObject::SlideRopePattern::ConfigSlideRopePattern*))((::PBYTE)hIl2Cpp + JAEMMBHFGIE_NLJNAPDJFKA_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
