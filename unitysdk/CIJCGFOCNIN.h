#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CIJCGFOCNIN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192BEA70)
#define CIJCGFOCNIN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192BF260)
#define CIJCGFOCNIN_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x192BECE0)
#define CIJCGFOCNIN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192BEC70)
#define CIJCGFOCNIN_PFDEIFBFDGJ_OFFSET UNITYSDK_OFFSET(0x192BF100)
#define CIJCGFOCNIN__CTOR_OFFSET UNITYSDK_OFFSET(0x192BEF80)

inline static constexpr unsigned int CIJCGFOCNIN_TypeDefinitionIndex = 64829;

class CIJCGFOCNIN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* ELPEEGDHCGI; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCGFOCNIN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCGFOCNIN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CIJCGFOCNIN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CIJCGFOCNIN_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCGFOCNIN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PFDEIFBFDGJ(::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ, ::System::String* GDNBCIDDGGF, ::System::Boolean MKMBJOAHADG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CIJCGFOCNIN_PFDEIFBFDGJ_OFFSET))(this, NGNIFOOGJDJ, GDNBCIDDGGF, MKMBJOAHADG);
	}
};
