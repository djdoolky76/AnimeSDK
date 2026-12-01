#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJONBJKIDFM.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JKGLHHKFKAN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNMPPMDCBBF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB6FAE0)
#define MNMPPMDCBBF_AOFPAPMGAEJ_OFFSET UNITYSDK_OFFSET(0x1AB70690)
#define MNMPPMDCBBF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB704D0)
#define MNMPPMDCBBF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1AB6FCF0)
#define MNMPPMDCBBF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB70240)
#define MNMPPMDCBBF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB703D0)
#define MNMPPMDCBBF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB702E0)
#define MNMPPMDCBBF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB6FAA0)
#define MNMPPMDCBBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB70420)

inline static constexpr unsigned int MNMPPMDCBBF_TypeDefinitionIndex = 10214;

class MNMPPMDCBBF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JKGLHHKFKAN*>*>* JHKFBFMJPNA; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GJONBJKIDFM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::JKGLHHKFKAN*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMPPMDCBBF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_HLAKNAIHFME_OFFSET))(this);
	}

	::JKGLHHKFKAN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKGLHHKFKAN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JKGLHHKFKAN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JKGLHHKFKAN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JKGLHHKFKAN*>* AOFPAPMGAEJ(::System::Int32 BGOHOCPCHGF)
	{
		return ((::System::Collections::Generic::List_1<::JKGLHHKFKAN*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNMPPMDCBBF_AOFPAPMGAEJ_OFFSET))(this, BGOHOCPCHGF);
	}
};
