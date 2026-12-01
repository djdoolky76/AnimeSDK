#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFKHAGPCGBI;
class AFKHAGPCGBI_JMNJAPCIFNN;
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierKeyBelongMap; }
namespace System { class String; }

#define AFKHAGPCGBI_NLCIADOBEKO_IPKKFOCINCI_OFFSET UNITYSDK_OFFSET(0x1D114500)
#define AFKHAGPCGBI_NLCIADOBEKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1144F0)

inline static constexpr unsigned int AFKHAGPCGBI_NLCIADOBEKO_TypeDefinitionIndex = 90354;

class AFKHAGPCGBI_NLCIADOBEKO : public ::System::Object
{
public:
	::AFKHAGPCGBI* FNBOEMNMCMG; // 0x10
	::System::String* GJAIDBBKNBF; // 0x18
	::MoleMole::ConfigMaterialPropertyModifier* GLNAEKAABFH; // 0x20
	::AFKHAGPCGBI_JMNJAPCIFNN* JILFPHGIFJN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_NLCIADOBEKO__CTOR_OFFSET))(this);
	}

	::System::Void IPKKFOCINCI(::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap* GKNCBMBCKKL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_NLCIADOBEKO_IPKKFOCINCI_OFFSET))(this, GKNCBMBCKKL);
	}
};
