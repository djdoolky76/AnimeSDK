#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define NIPHMJNOAHA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1521CCE0)
#define NIPHMJNOAHA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1521D7F0)
#define NIPHMJNOAHA_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1521D070)
#define NIPHMJNOAHA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1521D000)
#define NIPHMJNOAHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1521D5C0)

inline static constexpr unsigned int NIPHMJNOAHA_TypeDefinitionIndex = 77525;

class NIPHMJNOAHA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* POHMFEGCFKO; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* IECFICMDDNB; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AIMODMBKMHA; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* OPJKNPEOFAN; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* CHGNKLIEMIN; // 0x40
	::PALBHFKANAL_1<::System::Int32>* NOAPAIPPCEL; // 0x48
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPHMJNOAHA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPHMJNOAHA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NIPHMJNOAHA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPHMJNOAHA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NIPHMJNOAHA_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
