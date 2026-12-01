#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JEDFOEGLOEB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D91E40)
#define JEDFOEGLOEB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D92400)
#define JEDFOEGLOEB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D92040)
#define JEDFOEGLOEB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D92280)

inline static constexpr unsigned int JEDFOEGLOEB_TypeDefinitionIndex = 57855;

class JEDFOEGLOEB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* JJKEKCDEBBN; // 0x18
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDFOEGLOEB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDFOEGLOEB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JEDFOEGLOEB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDFOEGLOEB_BNAEBGCGAEL_OFFSET))(this);
	}
};
