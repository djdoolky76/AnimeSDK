#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BBFKPEKIKCP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A44000)
#define BBFKPEKIKCP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A445B0)
#define BBFKPEKIKCP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A44200)
#define BBFKPEKIKCP__CTOR_OFFSET UNITYSDK_OFFSET(0x16A443E0)

inline static constexpr unsigned int BBFKPEKIKCP_TypeDefinitionIndex = 86202;

class BBFKPEKIKCP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x18
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x20
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFKPEKIKCP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFKPEKIKCP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBFKPEKIKCP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFKPEKIKCP_BNAEBGCGAEL_OFFSET))(this);
	}
};
