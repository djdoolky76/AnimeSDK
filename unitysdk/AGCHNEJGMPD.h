#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
class KMLPIFGCNLB;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AGCHNEJGMPD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x164FDF90)
#define AGCHNEJGMPD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x164FF270)
#define AGCHNEJGMPD_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x164FDE40)
#define AGCHNEJGMPD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x164FE360)
#define AGCHNEJGMPD_MNCPOBBGGAF_OFFSET UNITYSDK_OFFSET(0x164FF130)
#define AGCHNEJGMPD_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x164FF300)
#define AGCHNEJGMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x164FED80)

inline static constexpr unsigned int AGCHNEJGMPD_TypeDefinitionIndex = 65322;

class AGCHNEJGMPD : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x18
	::KLEAOGNADDK* OKIGIENMBCN; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* IGBDPPAFMDO; // 0x30
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40
	::NAKBMNEBOEM* HIMIOMGHOAF; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* PCHJEELGILE; // 0x50
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* BLAKLDCDDFI; // 0x58
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Boolean MNCPOBBGGAF(::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>* OMFBPELHMOB, ::KMLPIFGCNLB* DPMMJEJNFHN)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>*, ::KMLPIFGCNLB*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_MNCPOBBGGAF_OFFSET))(OMFBPELHMOB, DPMMJEJNFHN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
