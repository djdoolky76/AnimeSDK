#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define JBMAHHDCOIK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x160CBF50)
#define JBMAHHDCOIK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x160CC6F0)
#define JBMAHHDCOIK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x160CC210)
#define JBMAHHDCOIK__CTOR_OFFSET UNITYSDK_OFFSET(0x160CC4F0)

inline static constexpr unsigned int JBMAHHDCOIK_TypeDefinitionIndex = 40172;

class JBMAHHDCOIK : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* OMKBJJDMEJP; // 0x20
	::PALBHFKANAL_1<::System::Int32>* PHEFALHPEON; // 0x28
	::PALBHFKANAL_1<::System::Single>* KBCDJIIGPAO; // 0x30
	::PALBHFKANAL_1<::System::Int32>* MKKBFFHNLKB; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* LKPJIGAEHPD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMAHHDCOIK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMAHHDCOIK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JBMAHHDCOIK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMAHHDCOIK_BNAEBGCGAEL_OFFSET))(this);
	}
};
