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

#define POCMKGAPCBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E854B0)
#define POCMKGAPCBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E85C60)
#define POCMKGAPCBM_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x18E85720)
#define POCMKGAPCBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E856B0)
#define POCMKGAPCBM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E85AE0)

inline static constexpr unsigned int POCMKGAPCBM_TypeDefinitionIndex = 84752;

class POCMKGAPCBM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* MGAOPIADIBI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCMKGAPCBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCMKGAPCBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POCMKGAPCBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCMKGAPCBM_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POCMKGAPCBM_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
