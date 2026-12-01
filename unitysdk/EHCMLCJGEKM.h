#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/LBDJJDJHJDI.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define EHCMLCJGEKM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x171863A0)
#define EHCMLCJGEKM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17186C80)
#define EHCMLCJGEKM_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x17186BB0)
#define EHCMLCJGEKM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x171864E0)
#define EHCMLCJGEKM_NGFIGMLOJBE_OFFSET UNITYSDK_OFFSET(0x17186550)
#define EHCMLCJGEKM__CTOR_OFFSET UNITYSDK_OFFSET(0x17186AA0)

inline static constexpr unsigned int EHCMLCJGEKM_TypeDefinitionIndex = 69084;

class EHCMLCJGEKM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::KLEAOGNADDK* CBJNDANFJDA; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHCMLCJGEKM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHCMLCJGEKM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHCMLCJGEKM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void NGFIGMLOJBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHCMLCJGEKM_NGFIGMLOJBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB, ::LBDJJDJHJDI AHNPJOCMLEI)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::LBDJJDJHJDI))((::PBYTE)hIl2Cpp + EHCMLCJGEKM_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB, AHNPJOCMLEI);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHCMLCJGEKM_BNAEBGCGAEL_OFFSET))(this);
	}
};
