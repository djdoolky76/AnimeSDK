#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_GFIDOKIHIGJ;
namespace MoleMole::Config { class ConfigCameraCutscenes; }

#define CAOPMBCNGAO_OCHHDFMOBDD_BHDFPGLJNJO_OFFSET UNITYSDK_OFFSET(0x1B5820D0)
#define CAOPMBCNGAO_OCHHDFMOBDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B57B890)

inline static constexpr unsigned int CAOPMBCNGAO_OCHHDFMOBDD_TypeDefinitionIndex = 80438;

class CAOPMBCNGAO_OCHHDFMOBDD : public ::System::Object
{
public:
	::CAOPMBCNGAO_GFIDOKIHIGJ* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_OCHHDFMOBDD__CTOR_OFFSET))(this);
	}

	::System::Void BHDFPGLJNJO(::MoleMole::Config::ConfigCameraCutscenes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraCutscenes*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_OCHHDFMOBDD_BHDFPGLJNJO_OFFSET))(this, HBJOMBHDEDL);
	}
};
