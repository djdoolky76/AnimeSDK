#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class AFKHAGPCGBI_JMNJAPCIFNN;
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }
namespace System { class String; }

#define AFKHAGPCGBI_HLOMIMHOCFN_GMPMOOOFHAP_OFFSET UNITYSDK_OFFSET(0x151693B0)
#define AFKHAGPCGBI_HLOMIMHOCFN__CTOR_OFFSET UNITYSDK_OFFSET(0x151693A0)

inline static constexpr unsigned int AFKHAGPCGBI_HLOMIMHOCFN_TypeDefinitionIndex = 90357;

class AFKHAGPCGBI_HLOMIMHOCFN : public ::System::Object
{
public:
	::Foundation::AssetPath HBOJOHDDJKI; // 0x10
	::AFKHAGPCGBI_JMNJAPCIFNN* JILFPHGIFJN; // 0x20
	::MoleMole::ConfigMaterialPropertyModifier* GLNAEKAABFH; // 0x28
	::System::String* GJAIDBBKNBF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_HLOMIMHOCFN__CTOR_OFFSET))(this);
	}

	::System::Void GMPMOOOFHAP(::MoleMole::Config::ConfigMaterialPropertyModifierMap* IHJCCNALLDA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_HLOMIMHOCFN_GMPMOOOFHAP_OFFSET))(this, IHJCCNALLDA);
	}
};
