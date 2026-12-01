#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CMDCCCPONEM_GCKEILLBMCB;
class DFOPMJKGPHN;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMDCCCPONEM_ABCCCEPCAOI_OFFSET UNITYSDK_OFFSET(0x18F6CC10)
#define CMDCCCPONEM_CLJOEMAAJDB_OFFSET UNITYSDK_OFFSET(0x18F6C750)
#define CMDCCCPONEM_DDIECELNMKL_OFFSET UNITYSDK_OFFSET(0x18F6C240)
#define CMDCCCPONEM_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x18F6BFD0)
#define CMDCCCPONEM_HAOAEFENHBG_OFFSET UNITYSDK_OFFSET(0x18F6C8E0)
#define CMDCCCPONEM_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x18F6C530)
#define CMDCCCPONEM_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x18F6BFE0)
#define CMDCCCPONEM_KHKNBAIJILI_OFFSET UNITYSDK_OFFSET(0x18F6C3E0)
#define CMDCCCPONEM_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x18F6C0A0)
#define CMDCCCPONEM_LMJFIIKGEJC_OFFSET UNITYSDK_OFFSET(0x18F6C5C0)
#define CMDCCCPONEM_PAPAJEICOCE_OFFSET UNITYSDK_OFFSET(0x18F6CA70)
#define CMDCCCPONEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6C3D0)

inline static constexpr unsigned int CMDCCCPONEM_TypeDefinitionIndex = 77671;

class CMDCCCPONEM : public ::KEACHLDMFGH
{
public:
	::CMDCCCPONEM_GCKEILLBMCB* LKGMICFJBBJ; // 0x28
	::System::Collections::Generic::List_1<::DFOPMJKGPHN*>* MNCNOPNHDOI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CMDCCCPONEM_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DFOPMJKGPHN*>* DDIECELNMKL()
	{
		return ((::System::Collections::Generic::List_1<::DFOPMJKGPHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_DDIECELNMKL_OFFSET))(this);
	}

	::System::Void KHKNBAIJILI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_KHKNBAIJILI_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void LMJFIIKGEJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_LMJFIIKGEJC_OFFSET))(this);
	}

	::System::Void CLJOEMAAJDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_CLJOEMAAJDB_OFFSET))(this);
	}

	::System::Void HAOAEFENHBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_HAOAEFENHBG_OFFSET))(this);
	}

	::System::Void PAPAJEICOCE(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMDCCCPONEM_PAPAJEICOCE_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void ABCCCEPCAOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_ABCCCEPCAOI_OFFSET))(this);
	}
};
