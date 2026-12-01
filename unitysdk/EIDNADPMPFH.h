#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EIDNADPMPFH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D45C60)
#define EIDNADPMPFH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D46460)
#define EIDNADPMPFH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16D45ED0)
#define EIDNADPMPFH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D45E60)
#define EIDNADPMPFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16D462E0)

inline static constexpr unsigned int EIDNADPMPFH_TypeDefinitionIndex = 48248;

class EIDNADPMPFH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::PALBHFKANAL_1<::System::String*>* MEKGFDNLOKC; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* FDMLMBNECIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDNADPMPFH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDNADPMPFH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EIDNADPMPFH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDNADPMPFH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EIDNADPMPFH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
