#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OCNAPDBNNIP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12925BF0)
#define OCNAPDBNNIP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12926870)
#define OCNAPDBNNIP_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x12925F80)
#define OCNAPDBNNIP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12925F10)
#define OCNAPDBNNIP__CTOR_OFFSET UNITYSDK_OFFSET(0x12926640)

inline static constexpr unsigned int OCNAPDBNNIP_TypeDefinitionIndex = 65625;

class OCNAPDBNNIP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* MPMHOIDHOJA; // 0x18
	::PALBHFKANAL_1<::System::String*>* MEKGFDNLOKC; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* MDEOPABLIHJ; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* EANKCGHMGOJ; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x48
	::PALBHFKANAL_1<::System::String*>* FDMLMBNECIJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNAPDBNNIP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNAPDBNNIP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OCNAPDBNNIP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OCNAPDBNNIP_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNAPDBNNIP_BNAEBGCGAEL_OFFSET))(this);
	}
};
