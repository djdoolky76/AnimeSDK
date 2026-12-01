#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/System/Object.h"

class CGIMCDLFDIF;

#define CGIMCDLFDIF_IBOMGCFFMPM_IAMHNLNFAPP_OFFSET UNITYSDK_OFFSET(0x17BD1A90)
#define CGIMCDLFDIF_IBOMGCFFMPM_LDJAKPDMHKK_OFFSET UNITYSDK_OFFSET(0x17BD1D60)
#define CGIMCDLFDIF_IBOMGCFFMPM_OCMJDIOHIHA_OFFSET UNITYSDK_OFFSET(0x17BD2010)
#define CGIMCDLFDIF_IBOMGCFFMPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD1A80)

inline static constexpr unsigned int CGIMCDLFDIF_IBOMGCFFMPM_TypeDefinitionIndex = 69810;

class CGIMCDLFDIF_IBOMGCFFMPM : public ::System::Object
{
public:
	::CGIMCDLFDIF* FNBOEMNMCMG; // 0x10
	::MoleMole::UI::FlowerShop::ESlotType DLLJOJDADDJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIMCDLFDIF_IBOMGCFFMPM__CTOR_OFFSET))(this);
	}

	::System::Void IAMHNLNFAPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIMCDLFDIF_IBOMGCFFMPM_IAMHNLNFAPP_OFFSET))(this);
	}

	::System::Void LDJAKPDMHKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIMCDLFDIF_IBOMGCFFMPM_LDJAKPDMHKK_OFFSET))(this);
	}

	::System::Void OCMJDIOHIHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIMCDLFDIF_IBOMGCFFMPM_OCMJDIOHIHA_OFFSET))(this);
	}
};
