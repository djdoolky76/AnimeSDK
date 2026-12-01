#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CJEJGGDBJNM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D6AF170)
#define CJEJGGDBJNM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D6AFA90)
#define CJEJGGDBJNM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D6AF430)
#define CJEJGGDBJNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AF890)

inline static constexpr unsigned int CJEJGGDBJNM_TypeDefinitionIndex = 96582;

class CJEJGGDBJNM : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* KDAEMPOBCKO; // 0x28
	::PALBHFKANAL_1<::System::Int32>* HOLLNENOLII; // 0x30
	::PALBHFKANAL_1<::System::String*>* BBJDGCLIEBO; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x40
	::PALBHFKANAL_1<::System::String*>* FBPJKBPFEIC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEJGGDBJNM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEJGGDBJNM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJEJGGDBJNM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEJGGDBJNM_BNAEBGCGAEL_OFFSET))(this);
	}
};
