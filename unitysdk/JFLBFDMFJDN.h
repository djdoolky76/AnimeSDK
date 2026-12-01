#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JFLBFDMFJDN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163BAC00)
#define JFLBFDMFJDN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163BBA40)
#define JFLBFDMFJDN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163BAF20)
#define JFLBFDMFJDN__CTOR_OFFSET UNITYSDK_OFFSET(0x163BB780)

inline static constexpr unsigned int JFLBFDMFJDN_TypeDefinitionIndex = 63153;

class JFLBFDMFJDN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* HGCHFBAOCFF; // 0x18
	::PALBHFKANAL_1<::System::Int32>* MCDFHNBALDN; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::PALBHFKANAL_1<::System::Int32>* JLCHAPODCOF; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48
	::PALBHFKANAL_1<::System::Int32>* ICKIAMFEPEF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLBFDMFJDN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLBFDMFJDN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JFLBFDMFJDN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLBFDMFJDN_BNAEBGCGAEL_OFFSET))(this);
	}
};
