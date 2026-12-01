#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BPLPHEONEJB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18480440)
#define BPLPHEONEJB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18480F80)
#define BPLPHEONEJB_FLICKHEGHNH_OFFSET UNITYSDK_OFFSET(0x184805F0)
#define BPLPHEONEJB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18480580)
#define BPLPHEONEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x18480E80)

inline static constexpr unsigned int BPLPHEONEJB_TypeDefinitionIndex = 68799;

class BPLPHEONEJB : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPLPHEONEJB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPLPHEONEJB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPLPHEONEJB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPLPHEONEJB_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void FLICKHEGHNH(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPLPHEONEJB_FLICKHEGHNH_OFFSET))(this, AADBGMDGJPB);
	}
};
