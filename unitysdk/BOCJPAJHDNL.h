#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/BOCJPAJHDNL_DEBOJPLDKNA.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PMECMKJPJNA.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BOCJPAJHDNL_AGPMECAIGNB_OFFSET UNITYSDK_OFFSET(0x177BE7C0)
#define BOCJPAJHDNL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177BD720)
#define BOCJPAJHDNL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177BF140)
#define BOCJPAJHDNL_ECMIJBGMGPL_OFFSET UNITYSDK_OFFSET(0x177BF0F0)
#define BOCJPAJHDNL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177BDD30)
#define BOCJPAJHDNL_NFOKDMLEOAP_OFFSET UNITYSDK_OFFSET(0x177BECD0)
#define BOCJPAJHDNL_OFBFFAKNIFO_OFFSET UNITYSDK_OFFSET(0x177BDDE0)
#define BOCJPAJHDNL__CTOR_OFFSET UNITYSDK_OFFSET(0x177BE8D0)

inline static constexpr unsigned int BOCJPAJHDNL_TypeDefinitionIndex = 51709;

class BOCJPAJHDNL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* CNBJLEPGKNA; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Int32>* ILDDKNHKMPN; // 0x28
	::PALBHFKANAL_1<::System::Int32>* KFKCHFLJOHJ; // 0x30
	::CBLMHFEDBMB* BOKGPGEJHLG; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* DNDJBJJKCDH; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* LPNGBEDBELL; // 0x48
	::PALBHFKANAL_1<::System::String*>* GDMOGNNMIBB; // 0x50
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x58
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* HEGAGOJGCDG; // 0x60
	::PALBHFKANAL_1<::System::Boolean>* LAEEJJHCFMP; // 0x68
	::PALBHFKANAL_1<::System::Boolean>* DAHKNGOKODG; // 0x70
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* LHILKGCFCCC; // 0x78
	::PALBHFKANAL_1<::System::Boolean>* COBNIEDIOOL; // 0x80
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MGAGDKDDOMF; // 0x88
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GKBDFEGDDKB; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCJPAJHDNL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void NFOKDMLEOAP(::MoleMole::EntityHandle NGLMKDMNOCJ, ::MoleMole::EntityHandle NGFHMDDMPIP, ::MoleMole::EntityHandle OHMMHBDMPIN, ::MoleMole::EntityHandle BFONPBPOHAB, ::System::Boolean HEOAKEDCJEK, ::System::Span_1_9011FAD97750D224<::PMECMKJPJNA> FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Span_1_9011FAD97750D224<::PMECMKJPJNA>))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_NFOKDMLEOAP_OFFSET))(NGLMKDMNOCJ, NGFHMDDMPIP, OHMMHBDMPIN, BFONPBPOHAB, HEOAKEDCJEK, FEJGHKDKIIL);
	}

	::System::Void OFBFFAKNIFO(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_OFBFFAKNIFO_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void ECMIJBGMGPL(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Battle::Entity* DFEHGMKMIMB, ::PMECMKJPJNA& PHHDCIKMJBO, ::BOCJPAJHDNL_DEBOJPLDKNA& param_3)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::PMECMKJPJNA&, ::BOCJPAJHDNL_DEBOJPLDKNA&))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_ECMIJBGMGPL_OFFSET))(GKLLGGAELNG, DFEHGMKMIMB, PHHDCIKMJBO, param_3);
	}

	::System::Void AGPMECAIGNB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_AGPMECAIGNB_OFFSET))(this, AADBGMDGJPB);
	}
};
