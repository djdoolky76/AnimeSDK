#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define BCMGCAENBOG_AMAFBCGMPOG_OFFSET UNITYSDK_OFFSET(0x17DC4DE0)
#define BCMGCAENBOG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17DC3F30)
#define BCMGCAENBOG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17DC4E60)
#define BCMGCAENBOG_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x17DC4430)
#define BCMGCAENBOG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17DC43C0)
#define BCMGCAENBOG_OEDJLGELCKG_OFFSET UNITYSDK_OFFSET(0x17DC4EF0)
#define BCMGCAENBOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC4AB0)

inline static constexpr unsigned int BCMGCAENBOG_TypeDefinitionIndex = 47894;

class BCMGCAENBOG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AHFMBMGNPJN; // 0x18
	::PALBHFKANAL_1<::System::Int32>* IDNGBENLNPA; // 0x20
	::PALBHFKANAL_1<::System::String*>* JBBDNAEAOPJ; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::Single>* KMGALGOPPEK; // 0x38
	::PALBHFKANAL_1<::System::Single>* HPNFDAMDAMK; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* OBDCLPKAJHA; // 0x48
	::PALBHFKANAL_1<::System::Single>* BMPOGJAFOHP; // 0x50
	::PALBHFKANAL_1<::System::Boolean>* ADFDGMLCMNE; // 0x58
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x60
	::PALBHFKANAL_1<::System::Single>* OEOOFAAFFPA; // 0x68
	::PALBHFKANAL_1<::System::Int32>* BGIECOFDLGC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMGCAENBOG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMGCAENBOG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCMGCAENBOG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void AMAFBCGMPOG(::Foundation::ViewObject::ViewObjectHandle JBBEPABHJNI, ::System::String* HHMFIJEFEPC)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*))((::PBYTE)hIl2Cpp + BCMGCAENBOG_AMAFBCGMPOG_OFFSET))(JBBEPABHJNI, HHMFIJEFEPC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMGCAENBOG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCMGCAENBOG_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Action* OEDJLGELCKG(::EFMNFHEMMBN& AADBGMDGJPB, ::System::String* HHMFIJEFEPC)
	{
		return ((::System::Action*(*)(::PVOID, ::EFMNFHEMMBN&, ::System::String*))((::PBYTE)hIl2Cpp + BCMGCAENBOG_OEDJLGELCKG_OFFSET))(this, AADBGMDGJPB, HHMFIJEFEPC);
	}
};
