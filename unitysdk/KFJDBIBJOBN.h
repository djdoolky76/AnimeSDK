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

#define KFJDBIBJOBN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14AD13A0)
#define KFJDBIBJOBN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14AD1C50)
#define KFJDBIBJOBN_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14AD1690)
#define KFJDBIBJOBN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14AD1600)
#define KFJDBIBJOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD1A90)

inline static constexpr unsigned int KFJDBIBJOBN_TypeDefinitionIndex = 47099;

class KFJDBIBJOBN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* MGAOPIADIBI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDBIBJOBN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDBIBJOBN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KFJDBIBJOBN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDBIBJOBN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KFJDBIBJOBN_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
