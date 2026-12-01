#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MNCHELAENMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DFFDF0)
#define MNCHELAENMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14E00210)
#define MNCHELAENMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DFFFF0)
#define MNCHELAENMG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E00040)

inline static constexpr unsigned int MNCHELAENMG_TypeDefinitionIndex = 52271;

class MNCHELAENMG : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x18
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Int32>* OPOFDMMLMAN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCHELAENMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCHELAENMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNCHELAENMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCHELAENMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
