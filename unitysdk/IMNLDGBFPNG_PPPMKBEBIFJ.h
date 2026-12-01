#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }
namespace System { class String; }

#define IMNLDGBFPNG_PPPMKBEBIFJ_GMPMOOOFHAP_OFFSET UNITYSDK_OFFSET(0x1623DCD0)
#define IMNLDGBFPNG_PPPMKBEBIFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1623DCC0)

inline static constexpr unsigned int IMNLDGBFPNG_PPPMKBEBIFJ_TypeDefinitionIndex = 86758;

class IMNLDGBFPNG_PPPMKBEBIFJ : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::Foundation::AssetPath HBOJOHDDJKI; // 0x18
	::MoleMole::ConfigMaterialPropertyModifier* GLNAEKAABFH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_PPPMKBEBIFJ__CTOR_OFFSET))(this);
	}

	::System::Void GMPMOOOFHAP(::MoleMole::Config::ConfigMaterialPropertyModifierMap* IHJCCNALLDA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_PPPMKBEBIFJ_GMPMOOOFHAP_OFFSET))(this, IHJCCNALLDA);
	}
};
