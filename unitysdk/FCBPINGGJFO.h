#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FCBPINGGJFO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1985BAC0)
#define FCBPINGGJFO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1985C000)
#define FCBPINGGJFO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1985BCC0)
#define FCBPINGGJFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1985BE80)

inline static constexpr unsigned int FCBPINGGJFO_TypeDefinitionIndex = 69954;

class FCBPINGGJFO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NOAPAIPPCEL; // 0x18
	::PALBHFKANAL_1<::System::String*>* POHMFEGCFKO; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NMAPMABOMIM; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBPINGGJFO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBPINGGJFO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FCBPINGGJFO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBPINGGJFO_BNAEBGCGAEL_OFFSET))(this);
	}
};
