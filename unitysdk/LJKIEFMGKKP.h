#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LJKIEFMGKKP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12665510)
#define LJKIEFMGKKP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12665D80)
#define LJKIEFMGKKP_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x12665E10)
#define LJKIEFMGKKP_FPFDDFOOPGL_OFFSET UNITYSDK_OFFSET(0x12665BC0)
#define LJKIEFMGKKP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x126655A0)
#define LJKIEFMGKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x12665D40)

inline static constexpr unsigned int LJKIEFMGKKP_TypeDefinitionIndex = 59539;

class LJKIEFMGKKP : public ::JAIDAAPFAGC
{
public:
	::AHNJBNDLOOC* NKHFBADFAPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKIEFMGKKP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKIEFMGKKP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LJKIEFMGKKP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKIEFMGKKP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Int32 FPFDDFOOPGL(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Int32 NDPCGAOIKGD)
	{
		return ((::System::Int32(*)(::PVOID, ::EFMNFHEMMBN&, ::System::Int32))((::PBYTE)hIl2Cpp + LJKIEFMGKKP_FPFDDFOOPGL_OFFSET))(this, AADBGMDGJPB, NDPCGAOIKGD);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + LJKIEFMGKKP_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}
};
