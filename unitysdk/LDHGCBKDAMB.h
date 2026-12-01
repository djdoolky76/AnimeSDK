#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHBIHAHMBCN;
class LHBJBALOCAD;
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDHGCBKDAMB_BADNOPOBMBD_OFFSET UNITYSDK_OFFSET(0x1975FF00)
#define LDHGCBKDAMB_BNENEIPJOJD_OFFSET UNITYSDK_OFFSET(0x19760440)
#define LDHGCBKDAMB_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x19760020)
#define LDHGCBKDAMB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x19760120)
#define LDHGCBKDAMB_KDNMFEEHBAF_OFFSET UNITYSDK_OFFSET(0x19760770)
#define LDHGCBKDAMB_KGPDIDMDEPN_OFFSET UNITYSDK_OFFSET(0x197609C0)
#define LDHGCBKDAMB_NPPPHODBNBK_OFFSET UNITYSDK_OFFSET(0x19760060)
#define LDHGCBKDAMB_PPOBJGEHMPL_OFFSET UNITYSDK_OFFSET(0x19760650)
#define LDHGCBKDAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1975FAD0)

inline static constexpr unsigned int LDHGCBKDAMB_TypeDefinitionIndex = 91017;

class LDHGCBKDAMB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt16>* BLLNEIFCFCL; // 0x10
	::CHBIHAHMBCN* LLMOAJMFINP; // 0x18
	::System::Collections::Generic::List_1<::System::Tuple_2<::LHBJBALOCAD*, ::System::Boolean>*>* OHNHCHMCOEP; // 0x20
	::System::Boolean CPGLHCHEJPF; // 0x28

	::System::Void _ctor(::System::Boolean HFMILDPPABP, ::System::Boolean PDJOMHKBBHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LDHGCBKDAMB__CTOR_OFFSET))(this, HFMILDPPABP, PDJOMHKBBHA);
	}

	::System::Void BADNOPOBMBD(::LHBJBALOCAD* BCEPDKEODDN, ::System::Boolean IGINEAEDMOF)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*, ::System::Boolean))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_BADNOPOBMBD_OFFSET))(this, BCEPDKEODDN, IGINEAEDMOF);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void NPPPHODBNBK(::LHBJBALOCAD* BCEPDKEODDN, ::System::Boolean IGINEAEDMOF)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*, ::System::Boolean))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_NPPPHODBNBK_OFFSET))(this, BCEPDKEODDN, IGINEAEDMOF);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void BNENEIPJOJD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_BNENEIPJOJD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PPOBJGEHMPL(::System::UInt16 KOLBHLMKMCK, ::System::Action_1<::LHBJBALOCAD*>* GLOKBHBFPLB, ::System::Action_1<::LHBJBALOCAD*>* NEFDGEGNEMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Action_1<::LHBJBALOCAD*>*, ::System::Action_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_PPOBJGEHMPL_OFFSET))(this, KOLBHLMKMCK, GLOKBHBFPLB, NEFDGEGNEMB);
	}

	::System::Void KDNMFEEHBAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_KDNMFEEHBAF_OFFSET))(this);
	}

	::System::Void KGPDIDMDEPN(::System::UInt16 KOLBHLMKMCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + LDHGCBKDAMB_KGPDIDMDEPN_OFFSET))(this, KOLBHLMKMCK);
	}
};
