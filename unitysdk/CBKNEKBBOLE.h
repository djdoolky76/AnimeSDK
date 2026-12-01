#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CBKNEKBBOLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1748FAA0)
#define CBKNEKBBOLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1748FDF0)
#define CBKNEKBBOLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1748FBE0)
#define CBKNEKBBOLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1748FCD0)

inline static constexpr unsigned int CBKNEKBBOLE_TypeDefinitionIndex = 63367;

class CBKNEKBBOLE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* CDGNKKFMLMJ; // 0x18
	::KELKHOPINGK_1<::System::Single>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Single>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKNEKBBOLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKNEKBBOLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CBKNEKBBOLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKNEKBBOLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
