#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"
#include "unitysdk/System/Object.h"

class IKDEKLAHODO;
class NGPMLJABGFI;
namespace MoleMole { class UIInLevelExQteFeverV3ChildWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ELFHDEKGPMO_ANKAADBLPLM_OFFSET UNITYSDK_OFFSET(0x12F29B90)
#define ELFHDEKGPMO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x12F2AA70)
#define ELFHDEKGPMO_BEFCPEBPBJF_OFFSET UNITYSDK_OFFSET(0x12F29E90)
#define ELFHDEKGPMO_DEGJAPLIHIC_OFFSET UNITYSDK_OFFSET(0x12F2A900)
#define ELFHDEKGPMO_DJAMBPFFMNH_OFFSET UNITYSDK_OFFSET(0x12F29F30)
#define ELFHDEKGPMO_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x12F29470)
#define ELFHDEKGPMO_EOLDECKPHHE_OFFSET UNITYSDK_OFFSET(0x12F2A690)
#define ELFHDEKGPMO_GFGHDFBMGDC_OFFSET UNITYSDK_OFFSET(0x12F2A140)
#define ELFHDEKGPMO_KGOOFLGEFCA_OFFSET UNITYSDK_OFFSET(0x12F2A620)
#define ELFHDEKGPMO_MDIANGPELMD_OFFSET UNITYSDK_OFFSET(0x12F29550)
#define ELFHDEKGPMO__CTOR_OFFSET UNITYSDK_OFFSET(0x12F29460)

inline static constexpr unsigned int ELFHDEKGPMO_TypeDefinitionIndex = 90064;

class ELFHDEKGPMO : public ::System::Object
{
public:
	::IKDEKLAHODO* PPKACCJEBIP; // 0x10
	::NGPMLJABGFI* EMACMCDJNPL; // 0x18
	::MoleMole::UIInLevelExQteFeverV3ChildWindowController* GIEBEGABJBO; // 0x20
	::MoleMole::Battle::InspireZoneOperationType IMGAMKHAJLO; // 0x28
	::System::Single LFHKCOLFFDP; // 0x2C
	::System::Single JABKNBBOKBG; // 0x30
	::System::Boolean GLMCNPDDDOC; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 ENJIALEOIPJ; // 0x38
	::System::UInt32 KKBPEKDMMIH; // 0x3C
	::System::Int32 FPENMGDGGOP; // 0x40

	::System::Void _ctor(::MoleMole::UIInLevelExQteFeverV3ChildWindowController* NHKOFGOHCBP, ::System::UInt32 GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelExQteFeverV3ChildWindowController*, ::System::UInt32))((::PBYTE)hIl2Cpp + ELFHDEKGPMO__CTOR_OFFSET))(this, NHKOFGOHCBP, GBHIOJNDKEM);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void MDIANGPELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_MDIANGPELMD_OFFSET))(this);
	}

	::System::Void DJAMBPFFMNH(::System::Boolean PLLKPHJAIAN, ::System::Boolean OLLKIIEDMHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_DJAMBPFFMNH_OFFSET))(this, PLLKPHJAIAN, OLLKIIEDMHP);
	}

	static ::System::String* BEFCPEBPBJF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_BEFCPEBPBJF_OFFSET))(HNKPIJBBEMN);
	}

	::System::Boolean ANKAADBLPLM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_ANKAADBLPLM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GFGHDFBMGDC(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_GFGHDFBMGDC_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Boolean EOLDECKPHHE(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_EOLDECKPHHE_OFFSET))(this, PLLKPHJAIAN);
	}

	static ::System::Single KGOOFLGEFCA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + ELFHDEKGPMO_KGOOFLGEFCA_OFFSET))();
	}

	::System::Void DEGJAPLIHIC(::System::Int32 MPOAOMCNBBC, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_DEGJAPLIHIC_OFFSET))(this, MPOAOMCNBBC, PLLKPHJAIAN);
	}

	::System::Void APNOPDLLKKA(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELFHDEKGPMO_APNOPDLLKKA_OFFSET))(this, PLLKPHJAIAN);
	}
};
