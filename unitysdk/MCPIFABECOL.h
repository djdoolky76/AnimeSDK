#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MCPIFABECOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159A15E0)
#define MCPIFABECOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159A20C0)
#define MCPIFABECOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159A1840)
#define MCPIFABECOL__CTOR_OFFSET UNITYSDK_OFFSET(0x159A1F00)

inline static constexpr unsigned int MCPIFABECOL_TypeDefinitionIndex = 92574;

class MCPIFABECOL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* KHNHHBJMEPB; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::PALBHFKANAL_1<::System::String*>* EMFFOEJOPMK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPIFABECOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPIFABECOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCPIFABECOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPIFABECOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
