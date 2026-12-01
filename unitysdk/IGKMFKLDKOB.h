#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FKHBCKNDGPL;
class IEFCADIDHBP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGKMFKLDKOB_DKPNJONJBDJ_OFFSET UNITYSDK_OFFSET(0x1A135FF0)
#define IGKMFKLDKOB_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x1A136050)
#define IGKMFKLDKOB_FJIFGANJOPG_OFFSET UNITYSDK_OFFSET(0x1A135B60)
#define IGKMFKLDKOB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1A136040)
#define IGKMFKLDKOB_GNEMBEPONCI_OFFSET UNITYSDK_OFFSET(0x1A1361F0)
#define IGKMFKLDKOB_KPKFDABJCBD_OFFSET UNITYSDK_OFFSET(0x1A136030)
#define IGKMFKLDKOB_OACGGJIJOBD_OFFSET UNITYSDK_OFFSET(0x1A136330)
#define IGKMFKLDKOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A135930)

inline static constexpr unsigned int IGKMFKLDKOB_TypeDefinitionIndex = 94241;

class IGKMFKLDKOB : public ::System::Object
{
public:
	::FKHBCKNDGPL* JHIIJLJEEIB; // 0x10
	::System::Collections::Generic::List_1<::IEFCADIDHBP*>* CENCCJDNDMH; // 0x18
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x20

	::System::Void _ctor(::System::Int32 AOJLHECMLDH, ::System::Boolean OGFDCMEOIKJ, ::System::Collections::Generic::List_1<::System::Int32>* IACCGHLNJKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IGKMFKLDKOB__CTOR_OFFSET))(this, AOJLHECMLDH, OGFDCMEOIKJ, IACCGHLNJKC);
	}

	::System::Void DKPNJONJBDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_DKPNJONJBDJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IEFCADIDHBP*>* KPKFDABJCBD()
	{
		return ((::System::Collections::Generic::List_1<::IEFCADIDHBP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_KPKFDABJCBD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IEFCADIDHBP*>* GNEMBEPONCI()
	{
		return ((::System::Collections::Generic::List_1<::IEFCADIDHBP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_GNEMBEPONCI_OFFSET))(this);
	}

	::System::Void FJIFGANJOPG(::System::Collections::Generic::List_1<::System::Int32>* IACCGHLNJKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_FJIFGANJOPG_OFFSET))(this, IACCGHLNJKC);
	}

	::System::Boolean OACGGJIJOBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB_OACGGJIJOBD_OFFSET))(this);
	}
};
