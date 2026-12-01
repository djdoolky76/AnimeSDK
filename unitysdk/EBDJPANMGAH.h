#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EBDJPANMGAH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D36110)
#define EBDJPANMGAH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D36640)
#define EBDJPANMGAH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D362C0)
#define EBDJPANMGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x16D36500)

inline static constexpr unsigned int EBDJPANMGAH_TypeDefinitionIndex = 60199;

class EBDJPANMGAH : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* PPGGLNFJAGE; // 0x0
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDJPANMGAH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDJPANMGAH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBDJPANMGAH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDJPANMGAH_BNAEBGCGAEL_OFFSET))(this);
	}
};
