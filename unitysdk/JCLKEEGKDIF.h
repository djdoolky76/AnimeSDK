#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define JCLKEEGKDIF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14861D10)
#define JCLKEEGKDIF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14862570)
#define JCLKEEGKDIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14861EC0)
#define JCLKEEGKDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x14862430)

inline static constexpr unsigned int JCLKEEGKDIF_TypeDefinitionIndex = 60274;

class JCLKEEGKDIF : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* CJOMGEHFNCB; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLKEEGKDIF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLKEEGKDIF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCLKEEGKDIF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLKEEGKDIF_BNAEBGCGAEL_OFFSET))(this);
	}
};
