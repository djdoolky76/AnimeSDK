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

#define OLDEPIFLEPP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A17060)
#define OLDEPIFLEPP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A178D0)
#define OLDEPIFLEPP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A172C0)
#define OLDEPIFLEPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17710)

inline static constexpr unsigned int OLDEPIFLEPP_TypeDefinitionIndex = 46095;

class OLDEPIFLEPP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Single>* OPOFDMMLMAN; // 0x20
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDEPIFLEPP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDEPIFLEPP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OLDEPIFLEPP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDEPIFLEPP_BNAEBGCGAEL_OFFSET))(this);
	}
};
