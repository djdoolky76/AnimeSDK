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

#define DACLABDGMEM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17BF36E0)
#define DACLABDGMEM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17BF3E90)
#define DACLABDGMEM_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x17BF3950)
#define DACLABDGMEM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17BF38E0)
#define DACLABDGMEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BF3D10)

inline static constexpr unsigned int DACLABDGMEM_TypeDefinitionIndex = 51984;

class DACLABDGMEM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KELKHOPINGK_1<::System::Single>* MGAOPIADIBI; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACLABDGMEM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACLABDGMEM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DACLABDGMEM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACLABDGMEM_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DACLABDGMEM_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
