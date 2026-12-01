#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NHJOIIJFOMI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15216CE0)
#define NHJOIIJFOMI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x152176E0)
#define NHJOIIJFOMI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15216EF0)
#define NHJOIIJFOMI__CTOR_OFFSET UNITYSDK_OFFSET(0x152174D0)

inline static constexpr unsigned int NHJOIIJFOMI_TypeDefinitionIndex = 58471;

class NHJOIIJFOMI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* BIKGEADNAJI; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* OLMHIMCPGME; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJOIIJFOMI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJOIIJFOMI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHJOIIJFOMI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJOIIJFOMI_BNAEBGCGAEL_OFFSET))(this);
	}
};
