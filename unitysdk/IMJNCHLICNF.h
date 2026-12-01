#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IMJNCHLICNF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1639A770)
#define IMJNCHLICNF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1639AE70)
#define IMJNCHLICNF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1639A9D0)
#define IMJNCHLICNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1639AC70)

inline static constexpr unsigned int IMJNCHLICNF_TypeDefinitionIndex = 48823;

class IMJNCHLICNF : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* DCLGDBGANBN; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x38
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJNCHLICNF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJNCHLICNF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IMJNCHLICNF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJNCHLICNF_BNAEBGCGAEL_OFFSET))(this);
	}
};
