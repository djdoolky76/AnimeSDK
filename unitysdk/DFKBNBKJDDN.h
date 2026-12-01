#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define DFKBNBKJDDN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17655E90)
#define DFKBNBKJDDN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17656540)
#define DFKBNBKJDDN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17656040)
#define DFKBNBKJDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x17656400)

inline static constexpr unsigned int DFKBNBKJDDN_TypeDefinitionIndex = 66863;

class DFKBNBKJDDN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HOBFOLILKFN; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKBNBKJDDN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKBNBKJDDN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DFKBNBKJDDN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKBNBKJDDN_BNAEBGCGAEL_OFFSET))(this);
	}
};
