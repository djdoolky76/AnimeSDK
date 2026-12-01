#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class BFGEOOIBMPD;
class NAKBMNEBOEM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MEIHIFJFDFB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D55260)
#define MEIHIFJFDFB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D55BF0)
#define MEIHIFJFDFB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D55640)
#define MEIHIFJFDFB_MKCJNIGDIGI_OFFSET UNITYSDK_OFFSET(0x15D556B0)
#define MEIHIFJFDFB_MNGIKIKAJJC_OFFSET UNITYSDK_OFFSET(0x15D55DA0)
#define MEIHIFJFDFB_PKHEGGEDNGG_OFFSET UNITYSDK_OFFSET(0x15D55C00)
#define MEIHIFJFDFB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D558C0)

inline static constexpr unsigned int MEIHIFJFDFB_TypeDefinitionIndex = 90087;

class MEIHIFJFDFB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* JBIFMOPAJJM; // 0x28
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x30
	::PALBHFKANAL_1<::System::String*>* CIPBGNCJEPG; // 0x38
	::PALBHFKANAL_1<::System::Int32>* NBOIFEKMIPK; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* LEBENABJBJN; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* MDDKICHLADF; // 0x50
	::PALBHFKANAL_1<::System::Int32>* KHBFPFOJDJC; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* IKMBMPOLIHN; // 0x60
	::NAKBMNEBOEM* HGKIDNLBKDG; // 0x68
	::PALBHFKANAL_1<::System::Boolean>* BJKAIOMCHPK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIHIFJFDFB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_BNAEBGCGAEL_OFFSET))(this);
	}

	::BFGEOOIBMPD* PKHEGGEDNGG(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Int32 LLHOAHEAFCB, ::System::Collections::Generic::List_1<::System::Int32>* ELEMPKCABCN)
	{
		return ((::BFGEOOIBMPD*(*)(::PVOID, ::EFMNFHEMMBN&, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_PKHEGGEDNGG_OFFSET))(this, AADBGMDGJPB, LLHOAHEAFCB, ELEMPKCABCN);
	}

	::System::Void MKCJNIGDIGI(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_MKCJNIGDIGI_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void MNGIKIKAJJC(::BFGEOOIBMPD* KNEJECGCHKI, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::BFGEOOIBMPD*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_MNGIKIKAJJC_OFFSET))(this, KNEJECGCHKI, AADBGMDGJPB);
	}
};
