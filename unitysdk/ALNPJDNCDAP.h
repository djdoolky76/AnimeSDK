#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class IFLIGANEDIK;
class OFIBAGJPNKP;
namespace System::Collections { class IList; }
template <typename T> class PALBHFKANAL_1;

#define ALNPJDNCDAP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13832CE0)
#define ALNPJDNCDAP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13833FA0)
#define ALNPJDNCDAP_BNLPKIHAAJL_OFFSET UNITYSDK_OFFSET(0x13833070)
#define ALNPJDNCDAP_FIJHDLGKOAO_OFFSET UNITYSDK_OFFSET(0x138338B0)
#define ALNPJDNCDAP_KHMKFFCIEJG_OFFSET UNITYSDK_OFFSET(0x13833BE0)
#define ALNPJDNCDAP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13832E90)
#define ALNPJDNCDAP_PEFDLOMDBKB_OFFSET UNITYSDK_OFFSET(0x13833310)
#define ALNPJDNCDAP__CTOR_OFFSET UNITYSDK_OFFSET(0x13833210)

inline static constexpr unsigned int ALNPJDNCDAP_TypeDefinitionIndex = 87930;

class ALNPJDNCDAP : public ::JAIDAAPFAGC
{
public:
	::OFIBAGJPNKP* FBKFFDAIJOM; // 0x18
	::PALBHFKANAL_1<::System::Int32>* AOENMKDAECN; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* KKBBHHJFGFP; // 0x28
	::IFLIGANEDIK* JEGODJIPINO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNPJDNCDAP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void PEFDLOMDBKB(::System::Collections::IList* KBOLAOHHOPB, ::System::Collections::IList* KDGLIEKCDJB, ::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Void(*)(::System::Collections::IList*, ::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_PEFDLOMDBKB_OFFSET))(KBOLAOHHOPB, KDGLIEKCDJB, MLAAAOBNKMK);
	}

	static ::System::Collections::IList* BNLPKIHAAJL(::System::Collections::IList* KBOLAOHHOPB, ::System::Int32 MLAAAOBNKMK, ::System::Boolean FLFOKGHGCJC)
	{
		return ((::System::Collections::IList*(*)(::System::Collections::IList*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_BNLPKIHAAJL_OFFSET))(KBOLAOHHOPB, MLAAAOBNKMK, FLFOKGHGCJC);
	}

	static ::System::Void KHMKFFCIEJG(::System::Collections::IList* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::System::Collections::IList*))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_KHMKFFCIEJG_OFFSET))(EFLDMFCPIEJ);
	}

	static ::System::Void FIJHDLGKOAO(::System::Collections::IList* KBOLAOHHOPB, ::System::Collections::IList* KDGLIEKCDJB, ::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Void(*)(::System::Collections::IList*, ::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_FIJHDLGKOAO_OFFSET))(KBOLAOHHOPB, KDGLIEKCDJB, MLAAAOBNKMK);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNPJDNCDAP_BNAEBGCGAEL_OFFSET))(this);
	}
};
