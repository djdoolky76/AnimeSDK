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

#define KIJPLGFDBIJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B62CB0)
#define KIJPLGFDBIJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B63460)
#define KIJPLGFDBIJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x15B62F20)
#define KIJPLGFDBIJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B62EB0)
#define KIJPLGFDBIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B632E0)

inline static constexpr unsigned int KIJPLGFDBIJ_TypeDefinitionIndex = 57475;

class KIJPLGFDBIJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x18
	::KELKHOPINGK_1<::System::Int32>* MGAOPIADIBI; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJPLGFDBIJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJPLGFDBIJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KIJPLGFDBIJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KIJPLGFDBIJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJPLGFDBIJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
