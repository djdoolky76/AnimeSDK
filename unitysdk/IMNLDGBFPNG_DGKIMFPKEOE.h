#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierKeyBelongMap; }
namespace System { class String; }

#define IMNLDGBFPNG_DGKIMFPKEOE_IPKKFOCINCI_OFFSET UNITYSDK_OFFSET(0x1C8F64F0)
#define IMNLDGBFPNG_DGKIMFPKEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8F64E0)

inline static constexpr unsigned int IMNLDGBFPNG_DGKIMFPKEOE_TypeDefinitionIndex = 86760;

class IMNLDGBFPNG_DGKIMFPKEOE : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::MoleMole::ConfigMaterialPropertyModifier* GLNAEKAABFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_DGKIMFPKEOE__CTOR_OFFSET))(this);
	}

	::System::Void IPKKFOCINCI(::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap* GKNCBMBCKKL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_DGKIMFPKEOE_IPKKFOCINCI_OFFSET))(this, GKNCBMBCKKL);
	}
};
