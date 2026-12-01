#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class NNOCDFIKMCI_EDEIOAPDEJP;
namespace MoleMole { class UIMultiInteractionTargetListChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }

#define NNOCDFIKMCI_EAJCJFEOCFE_OFFSET UNITYSDK_OFFSET(0x12024870)
#define NNOCDFIKMCI_EDAAHJMCCOO_OFFSET UNITYSDK_OFFSET(0x12024E90)
#define NNOCDFIKMCI_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x12024670)
#define NNOCDFIKMCI_HKMKOOOMPBL_OFFSET UNITYSDK_OFFSET(0x120249B0)
#define NNOCDFIKMCI_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x12024920)
#define NNOCDFIKMCI_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x12024680)
#define NNOCDFIKMCI_KBPPIJAJHEJ_OFFSET UNITYSDK_OFFSET(0x12024BF0)
#define NNOCDFIKMCI_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x12024740)
#define NNOCDFIKMCI_NCIEDMDCDFF_OFFSET UNITYSDK_OFFSET(0x12025360)
#define NNOCDFIKMCI_PFOILMGDLNN_OFFSET UNITYSDK_OFFSET(0x120250E0)
#define NNOCDFIKMCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x12024850)
#define NNOCDFIKMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x12024840)

inline static constexpr unsigned int NNOCDFIKMCI_TypeDefinitionIndex = 74672;

class NNOCDFIKMCI : public ::KEACHLDMFGH
{
public:
	static ::System::Boolean* StaticGet_OIKDEDCFMGH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NNOCDFIKMCI_TypeDefinitionIndex)->GetStaticField(0x14050);
	}
	static ::System::Single* StaticGet_HNNDPEDDCKH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NNOCDFIKMCI_TypeDefinitionIndex)->GetStaticField(0x14054);
	}
	::NNOCDFIKMCI_EDEIOAPDEJP* LKGMICFJBBJ; // 0x28
	::MoleMole::UIMultiInteractionTargetListChildWindowController* APNDLPOJCEG; // 0x30
	::System::Boolean ODBJMMOPKBH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOCDFIKMCI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNOCDFIKMCI__CCTOR_OFFSET))();
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EAJCJFEOCFE(::System::Boolean LJCNDLFCAOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_EAJCJFEOCFE_OFFSET))(this, LJCNDLFCAOE);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void HKMKOOOMPBL(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_HKMKOOOMPBL_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void EDAAHJMCCOO(::System::Int32 MEOOFFEBADJ, ::System::Int32 AIOIKGIEMEK, ::System::Int32 LPOLANFHOEN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_EDAAHJMCCOO_OFFSET))(this, MEOOFFEBADJ, AIOIKGIEMEK, LPOLANFHOEN);
	}

	::System::Void PFOILMGDLNN(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_PFOILMGDLNN_OFFSET))(this, MGGDCJKMBEP);
	}

	static ::System::Boolean KBPPIJAJHEJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NNOCDFIKMCI_KBPPIJAJHEJ_OFFSET))();
	}

	::System::Void NCIEDMDCDFF(::System::Boolean KBKNIHJIBCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_NCIEDMDCDFF_OFFSET))(this, KBKNIHJIBCH);
	}
};
