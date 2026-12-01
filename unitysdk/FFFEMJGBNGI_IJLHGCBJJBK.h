#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }

#define FFFEMJGBNGI_IJLHGCBJJBK_DLDHNMHKMAP_OFFSET UNITYSDK_OFFSET(0x15726D70)
#define FFFEMJGBNGI_IJLHGCBJJBK_KJCCLNDKPAE_OFFSET UNITYSDK_OFFSET(0x15726D50)
#define FFFEMJGBNGI_IJLHGCBJJBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15726D40)

inline static constexpr unsigned int FFFEMJGBNGI_IJLHGCBJJBK_TypeDefinitionIndex = 65221;

class FFFEMJGBNGI_IJLHGCBJJBK : public ::System::Object
{
public:
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFEMJGBNGI_IJLHGCBJJBK__CTOR_OFFSET))(this);
	}

	::System::Void KJCCLNDKPAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFEMJGBNGI_IJLHGCBJJBK_KJCCLNDKPAE_OFFSET))(this);
	}

	::System::Boolean DLDHNMHKMAP(::System::Int32 HCJHCKFKHEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFFEMJGBNGI_IJLHGCBJJBK_DLDHNMHKMAP_OFFSET))(this, HCJHCKFKHEC);
	}
};
