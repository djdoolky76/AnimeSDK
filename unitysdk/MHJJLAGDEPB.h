#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MHJJLAGDEPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15DD6F00)
#define MHJJLAGDEPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1081F230)
#define MHJJLAGDEPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15DD70B0)
#define MHJJLAGDEPB_NJBCBCKAOHO_OFFSET UNITYSDK_OFFSET(0x1081ED50)
#define MHJJLAGDEPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD7120)

inline static constexpr unsigned int MHJJLAGDEPB_TypeDefinitionIndex = 64629;

class MHJJLAGDEPB : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BNNOOFCHEPP; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x30
	::NAKBMNEBOEM* KJKMEGBJKHF; // 0x38
	::KELKHOPINGK_1<::System::Int32>* JJEHBEGDIMB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJLAGDEPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void NJBCBCKAOHO(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_NJBCBCKAOHO_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
