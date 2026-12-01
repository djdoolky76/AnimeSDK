#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NJINBDDPKGF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161C3B60)
#define NJINBDDPKGF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161C40E0)
#define NJINBDDPKGF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161C3D60)
#define NJINBDDPKGF__CTOR_OFFSET UNITYSDK_OFFSET(0x161C3F60)

inline static constexpr unsigned int NJINBDDPKGF_TypeDefinitionIndex = 72281;

class NJINBDDPKGF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* ABKNLNFJHJG; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Int32>* BEFBGJMDOOK; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::PALBHFKANAL_1<::System::Int32>* HNKFPBEDOMG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJINBDDPKGF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJINBDDPKGF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NJINBDDPKGF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJINBDDPKGF_BNAEBGCGAEL_OFFSET))(this);
	}
};
