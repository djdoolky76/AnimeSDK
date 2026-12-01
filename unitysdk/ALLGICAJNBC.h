#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ALLGICAJNBC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1370E280)
#define ALLGICAJNBC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1370EAD0)
#define ALLGICAJNBC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1370E480)
#define ALLGICAJNBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1370E950)

inline static constexpr unsigned int ALLGICAJNBC_TypeDefinitionIndex = 43754;

class ALLGICAJNBC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x18
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* HIEAJMGLIOO; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLGICAJNBC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLGICAJNBC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALLGICAJNBC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLGICAJNBC_BNAEBGCGAEL_OFFSET))(this);
	}
};
