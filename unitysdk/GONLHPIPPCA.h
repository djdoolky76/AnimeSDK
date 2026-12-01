#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GONLHPIPPCA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13CBF580)
#define GONLHPIPPCA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13CBFC00)
#define GONLHPIPPCA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13CBF840)
#define GONLHPIPPCA__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBF980)

inline static constexpr unsigned int GONLHPIPPCA_TypeDefinitionIndex = 45492;

class GONLHPIPPCA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::KELKHOPINGK_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONLHPIPPCA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONLHPIPPCA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GONLHPIPPCA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONLHPIPPCA_BNAEBGCGAEL_OFFSET))(this);
	}
};
