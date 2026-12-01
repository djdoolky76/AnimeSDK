#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class ANKFJLOBBEG;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EIHCLIOJDHK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x156AEE30)
#define EIHCLIOJDHK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x156AF490)
#define EIHCLIOJDHK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x156AEFE0)
#define EIHCLIOJDHK__CTOR_OFFSET UNITYSDK_OFFSET(0x156AF350)

inline static constexpr unsigned int EIHCLIOJDHK_TypeDefinitionIndex = 81112;

class EIHCLIOJDHK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HILKFJDNBGH; // 0x28
	::PALBHFKANAL_1<::System::String*>* HGHBOBDCJBA; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x38
	::ANKFJLOBBEG* GCJFJFNJEAN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHCLIOJDHK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHCLIOJDHK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EIHCLIOJDHK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHCLIOJDHK_BNAEBGCGAEL_OFFSET))(this);
	}
};
