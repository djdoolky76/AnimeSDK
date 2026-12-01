#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFIKBILIBOJ.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/MNAGDKLJNFF.h"

class IJMNHMEIOCH;
class LEBELDCCLOJ;
namespace MoleMole { class UIShunguangEventDiaryContext; }
namespace MoleMole { class UIShunguangEventScratchCardContext; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJABMFPCOMH_APPIPHMNCGP_OFFSET UNITYSDK_OFFSET(0x169A9710)
#define IJABMFPCOMH_DJDHLNPFICA_OFFSET UNITYSDK_OFFSET(0x169A99F0)
#define IJABMFPCOMH_EJIMBLOFKPP_OFFSET UNITYSDK_OFFSET(0x169A9310)
#define IJABMFPCOMH_FANCEEPHFHE_OFFSET UNITYSDK_OFFSET(0x169A8DA0)
#define IJABMFPCOMH_FIHCLAPEGNC_OFFSET UNITYSDK_OFFSET(0x169A95D0)
#define IJABMFPCOMH_HAPJJLAHELL_OFFSET UNITYSDK_OFFSET(0x169A84F0)
#define IJABMFPCOMH_INIJFJCOMGM_OFFSET UNITYSDK_OFFSET(0x169A8700)
#define IJABMFPCOMH_JCEFHJKMCLF_OFFSET UNITYSDK_OFFSET(0x169A9530)
#define IJABMFPCOMH_LJJNDCJMFLN_OFFSET UNITYSDK_OFFSET(0x169A83B0)
#define IJABMFPCOMH_NLFGCEGEALL_OFFSET UNITYSDK_OFFSET(0x169A9870)
#define IJABMFPCOMH_OJCGOHFNJGA_OFFSET UNITYSDK_OFFSET(0x169A8920)
#define IJABMFPCOMH__CTOR_OFFSET UNITYSDK_OFFSET(0x169A83A0)

inline static constexpr unsigned int IJABMFPCOMH_TypeDefinitionIndex = 88919;

class IJABMFPCOMH : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::LEBELDCCLOJ*>* JMLMNECMELH; // 0x18
	::System::Collections::Generic::List_1<::IJMNHMEIOCH*>* NNOKEMKHFOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH__CTOR_OFFSET))(this);
	}

	static ::System::Boolean LJJNDCJMFLN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IJABMFPCOMH_LJJNDCJMFLN_OFFSET))();
	}

	::System::Void HAPJJLAHELL(::MoleMole::UIShunguangEventDiaryContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIShunguangEventDiaryContext*))((::PBYTE)hIl2Cpp + IJABMFPCOMH_HAPJJLAHELL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void INIJFJCOMGM(::System::Int32 JIHDGCFLHGI, ::ELMODFPNLEE ELOALDMDPBH, ::System::Action* LACNGPIHBON, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ELMODFPNLEE, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + IJABMFPCOMH_INIJFJCOMGM_OFFSET))(this, JIHDGCFLHGI, ELOALDMDPBH, LACNGPIHBON, BIOHJAKCKMP);
	}

	::System::Void OJCGOHFNJGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_OJCGOHFNJGA_OFFSET))(this);
	}

	::System::Void FANCEEPHFHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_FANCEEPHFHE_OFFSET))(this);
	}

	::System::Boolean EJIMBLOFKPP(::System::Int32 EJEDIOJICMF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IJABMFPCOMH_EJIMBLOFKPP_OFFSET))(this, EJEDIOJICMF);
	}

	::System::Int32 FIHCLAPEGNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_FIHCLAPEGNC_OFFSET))(this);
	}

	::System::Void APPIPHMNCGP(::MoleMole::UIShunguangEventScratchCardContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIShunguangEventScratchCardContext*))((::PBYTE)hIl2Cpp + IJABMFPCOMH_APPIPHMNCGP_OFFSET))(this, JFOCNGJBBPF);
	}

	::IJMNHMEIOCH* NLFGCEGEALL(::CFIKBILIBOJ DMFDLEOFLFN)
	{
		return ((::IJMNHMEIOCH*(*)(::PVOID, ::CFIKBILIBOJ))((::PBYTE)hIl2Cpp + IJABMFPCOMH_NLFGCEGEALL_OFFSET))(this, DMFDLEOFLFN);
	}

	::System::Collections::Generic::List_1<::IJMNHMEIOCH*>* JCEFHJKMCLF()
	{
		return ((::System::Collections::Generic::List_1<::IJMNHMEIOCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_JCEFHJKMCLF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LEBELDCCLOJ*>* DJDHLNPFICA()
	{
		return ((::System::Collections::Generic::List_1<::LEBELDCCLOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_DJDHLNPFICA_OFFSET))(this);
	}
};
