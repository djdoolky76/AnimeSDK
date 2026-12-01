#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
class MCCDDGHONPC;
template <typename T> class PALBHFKANAL_1;

#define IPBDFDFMKIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148504A0)
#define IPBDFDFMKIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14850E50)
#define IPBDFDFMKIH_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x14850350)
#define IPBDFDFMKIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14850760)
#define IPBDFDFMKIH_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x14850DC0)
#define IPBDFDFMKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x14850BC0)

inline static constexpr unsigned int IPBDFDFMKIH_TypeDefinitionIndex = 39446;

class IPBDFDFMKIH : public ::JAIDAAPFAGC
{
public:
	static ::MCCDDGHONPC** StaticGet_BOBLGAIOCAB()
	{
		return (::MCCDDGHONPC**)Il2CppClass::FromTypeDefinitionIndex(IPBDFDFMKIH_TypeDefinitionIndex)->GetStaticField(0x55990);
	}
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::Single>* GFNLKCBMJFJ; // 0x20
	::PALBHFKANAL_1<::System::Single>* MLANMANPAAI; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::Single>* BILMOIIAFIJ; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBDFDFMKIH__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IPBDFDFMKIH_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBDFDFMKIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IPBDFDFMKIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IPBDFDFMKIH_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBDFDFMKIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
