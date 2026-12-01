#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KHCMGKKBMNH;
class NIKKNNDDPKG;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ECOBIFBIHKC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15558890)
#define ECOBIFBIHKC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15559B30)
#define ECOBIFBIHKC_FEEKAKMNEAH_OFFSET UNITYSDK_OFFSET(0x15559670)
#define ECOBIFBIHKC_LBHGINCEDJG_OFFSET UNITYSDK_OFFSET(0x155591B0)
#define ECOBIFBIHKC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15558970)
#define ECOBIFBIHKC_LPBKEPIILKI_OFFSET UNITYSDK_OFFSET(0x155597C0)
#define ECOBIFBIHKC__CTOR_OFFSET UNITYSDK_OFFSET(0x155596D0)

inline static constexpr unsigned int ECOBIFBIHKC_TypeDefinitionIndex = 60888;

class ECOBIFBIHKC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBIFBIHKC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBIFBIHKC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ECOBIFBIHKC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LPBKEPIILKI(::EFMNFHEMMBN& AADBGMDGJPB, ::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE, ::NIKKNNDDPKG* CICIIDKONDF)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::Foundation::ViewObject::ViewObjectHandle, ::NIKKNNDDPKG*))((::PBYTE)hIl2Cpp + ECOBIFBIHKC_LPBKEPIILKI_OFFSET))(this, AADBGMDGJPB, GFGBNGECLLE, CICIIDKONDF);
	}

	::System::Void FEEKAKMNEAH(::System::UInt32 LCEPGOEFNCI, ::System::UInt32 KANHHHBMFAL, ::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + ECOBIFBIHKC_FEEKAKMNEAH_OFFSET))(this, LCEPGOEFNCI, KANHHHBMFAL, KGCEBLMAJAJ);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBIFBIHKC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LBHGINCEDJG(::EFMNFHEMMBN& AADBGMDGJPB, ::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::System::String* NEMKIJAJPDC, ::KHCMGKKBMNH*& NCHGFJPDMJJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::KHCMGKKBMNH*&))((::PBYTE)hIl2Cpp + ECOBIFBIHKC_LBHGINCEDJG_OFFSET))(this, AADBGMDGJPB, IBDBFADMNFJ, NEMKIJAJPDC, NCHGFJPDMJJ);
	}
};
