#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGPLKNAMEJO.h"
#include "unitysdk/System/Object.h"

class OGGNJMFLOOE;
namespace MoleMole { class UICinemaCollectTabWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFMNFPONOKP_AHIAADPELLO_OFFSET UNITYSDK_OFFSET(0x154EDC60)
#define FFMNFPONOKP_GABDKCOKCPL_OFFSET UNITYSDK_OFFSET(0x154EDF00)
#define FFMNFPONOKP_JBLBMMMEMAK_OFFSET UNITYSDK_OFFSET(0x154EDA60)
#define FFMNFPONOKP_LBJBJJPDPJE_OFFSET UNITYSDK_OFFSET(0x154EE040)
#define FFMNFPONOKP_MLLCDHIMEIH_OFFSET UNITYSDK_OFFSET(0x154EDFE0)
#define FFMNFPONOKP_NLLPFNOLDNB_OFFSET UNITYSDK_OFFSET(0x154ED9F0)
#define FFMNFPONOKP__CTOR_OFFSET UNITYSDK_OFFSET(0x154ED9E0)

inline static constexpr unsigned int FFMNFPONOKP_TypeDefinitionIndex = 82350;

class FFMNFPONOKP : public ::System::Object
{
public:
	::MoleMole::UICinemaCollectTabWidgetController* HIIOJLJCMHE; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* IDHBOMHKNEG; // 0x18
	::HGPLKNAMEJO OKMIGCKPJKI; // 0x20
	::System::Boolean POMMGPPDGPE; // 0x24
	::System::Boolean JHJHKGKICBB; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 IHOAJEBPHPE; // 0x28
	::System::Int32 FLHIINDJBDG; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMNFPONOKP__CTOR_OFFSET))(this);
	}

	::System::Void NLLPFNOLDNB(::MoleMole::UICinemaCollectTabWidgetController* IBJMJHKOHAL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaCollectTabWidgetController*))((::PBYTE)hIl2Cpp + FFMNFPONOKP_NLLPFNOLDNB_OFFSET))(this, IBJMJHKOHAL);
	}

	::System::Void JBLBMMMEMAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMNFPONOKP_JBLBMMMEMAK_OFFSET))(this);
	}

	::System::Void AHIAADPELLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMNFPONOKP_AHIAADPELLO_OFFSET))(this);
	}

	::OGGNJMFLOOE* GABDKCOKCPL()
	{
		return ((::OGGNJMFLOOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMNFPONOKP_GABDKCOKCPL_OFFSET))(this);
	}

	::System::Void MLLCDHIMEIH(::System::Boolean CNHPNNIPGFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFMNFPONOKP_MLLCDHIMEIH_OFFSET))(this, CNHPNNIPGFI);
	}

	::System::Void LBJBJJPDPJE(::System::Int32 IHOAJEBPHPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFMNFPONOKP_LBJBJJPDPJE_OFFSET))(this, IHOAJEBPHPE);
	}
};
