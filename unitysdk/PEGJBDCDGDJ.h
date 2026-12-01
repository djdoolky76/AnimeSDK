#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class AHNJBNDLOOC;
class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define PEGJBDCDGDJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18764600)
#define PEGJBDCDGDJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x187655B0)
#define PEGJBDCDGDJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18764800)
#define PEGJBDCDGDJ_MNPODNCFJIN_1_OFFSET UNITYSDK_OFFSET(0x18764EA0)
#define PEGJBDCDGDJ_MNPODNCFJIN_2_OFFSET UNITYSDK_OFFSET(0x18764F00)
#define PEGJBDCDGDJ_MNPODNCFJIN_3_OFFSET UNITYSDK_OFFSET(0x187652A0)
#define PEGJBDCDGDJ_MNPODNCFJIN_4_OFFSET UNITYSDK_OFFSET(0x18765240)
#define PEGJBDCDGDJ_MNPODNCFJIN_OFFSET UNITYSDK_OFFSET(0x18765000)
#define PEGJBDCDGDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18765410)

inline static constexpr unsigned int PEGJBDCDGDJ_TypeDefinitionIndex = 68768;

class PEGJBDCDGDJ : public ::JAIDAAPFAGC
{
public:
	::AHNJBNDLOOC* OPOFDMMLMAN; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* ELPEEFOIJLO; // 0x28
	::KLEAOGNADDK* NOBMKOHJPPF; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* ICDLHHNIHDN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean MNPODNCFJIN(::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* NDHKFNHNGFM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_MNPODNCFJIN_OFFSET))(this, NDHKFNHNGFM);
	}

	::System::Boolean MNPODNCFJIN_1(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_MNPODNCFJIN_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MNPODNCFJIN_2(::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_MNPODNCFJIN_2_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean MNPODNCFJIN_3(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* NDHKFNHNGFM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_MNPODNCFJIN_3_OFFSET))(this, NDHKFNHNGFM);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean MNPODNCFJIN_4(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PEGJBDCDGDJ_MNPODNCFJIN_4_OFFSET))(this, GLOKBHBFPLB);
	}
};
