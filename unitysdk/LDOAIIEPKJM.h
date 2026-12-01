#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LDOAIIEPKJM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A714030)
#define LDOAIIEPKJM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A7145A0)
#define LDOAIIEPKJM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A7141E0)
#define LDOAIIEPKJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A714460)

inline static constexpr unsigned int LDOAIIEPKJM_TypeDefinitionIndex = 72726;

class LDOAIIEPKJM : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* PPGGLNFJAGE; // 0x0
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOAIIEPKJM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOAIIEPKJM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDOAIIEPKJM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOAIIEPKJM_BNAEBGCGAEL_OFFSET))(this);
	}
};
