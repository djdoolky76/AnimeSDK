#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEFOJGKFECE_GDPGPLIPJIC_OFFSET UNITYSDK_OFFSET(0x19F23950)
#define EEFOJGKFECE_HHMJILHNDKC_OFFSET UNITYSDK_OFFSET(0x19F238D0)
#define EEFOJGKFECE_KMBEPHDIEEB_OFFSET UNITYSDK_OFFSET(0x19F23880)
#define EEFOJGKFECE_LDACGFHHGMN_OFFSET UNITYSDK_OFFSET(0x19F237F0)
#define EEFOJGKFECE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19F23830)
#define EEFOJGKFECE_ODHFEEKIEEM_OFFSET UNITYSDK_OFFSET(0x19F236F0)
#define EEFOJGKFECE_OEBOIPOIMNE_OFFSET UNITYSDK_OFFSET(0x19F237A0)
#define EEFOJGKFECE__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F236B0)
#define EEFOJGKFECE__CTOR_OFFSET UNITYSDK_OFFSET(0x19F23680)

inline static constexpr unsigned int EEFOJGKFECE_TypeDefinitionIndex = 91428;

class EEFOJGKFECE : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CIKOPFLFIGM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EEFOJGKFECE_TypeDefinitionIndex)->GetStaticField(0x13A20);
	}
	::System::Boolean EAKOOMFOKKP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single POCDDJLAHGO; // 0x14
	::System::Single CKBDJNLALHE; // 0x18
	::System::Single NJDHJNHINPA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOJGKFECE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEFOJGKFECE__CCTOR_OFFSET))();
	}

	::System::Void ODHFEEKIEEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOJGKFECE_ODHFEEKIEEM_OFFSET))(this);
	}

	::System::Void LDACGFHHGMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOJGKFECE_LDACGFHHGMN_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOJGKFECE_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void OEBOIPOIMNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOJGKFECE_OEBOIPOIMNE_OFFSET))(this);
	}

	::System::Void KMBEPHDIEEB(::System::Boolean PCLEOIBGPLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEFOJGKFECE_KMBEPHDIEEB_OFFSET))(this, PCLEOIBGPLE);
	}

	::System::Void HHMJILHNDKC(::System::Single CEICJAHIGAK, ::System::Boolean MMOKFOGCADL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + EEFOJGKFECE_HHMJILHNDKC_OFFSET))(this, CEICJAHIGAK, MMOKFOGCADL);
	}

	::System::Void GDPGPLIPJIC(::System::Boolean MMOKFOGCADL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEFOJGKFECE_GDPGPLIPJIC_OFFSET))(this, MMOKFOGCADL);
	}
};
