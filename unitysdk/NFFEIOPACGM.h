#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NFFEIOPACGM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1354ED90)
#define NFFEIOPACGM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1354F480)
#define NFFEIOPACGM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1354EF90)
#define NFFEIOPACGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1354F2B0)

inline static constexpr unsigned int NFFEIOPACGM_TypeDefinitionIndex = 71293;

class NFFEIOPACGM : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFEIOPACGM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFEIOPACGM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFFEIOPACGM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFEIOPACGM_BNAEBGCGAEL_OFFSET))(this);
	}
};
