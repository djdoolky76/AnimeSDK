#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LPFNNGLICLO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12E71B80)
#define LPFNNGLICLO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12E72070)
#define LPFNNGLICLO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x12E71DA0)
#define LPFNNGLICLO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12E71D30)
#define LPFNNGLICLO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E71F30)

inline static constexpr unsigned int LPFNNGLICLO_TypeDefinitionIndex = 73640;

class LPFNNGLICLO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::String*>* POHMFEGCFKO; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* CHGNKLIEMIN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFNNGLICLO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFNNGLICLO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LPFNNGLICLO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LPFNNGLICLO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFNNGLICLO_BNAEBGCGAEL_OFFSET))(this);
	}
};
