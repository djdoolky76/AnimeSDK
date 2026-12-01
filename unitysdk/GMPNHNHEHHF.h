#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NIEEDDDECJE;
class ONKNDAIEJAP;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMPNHNHEHHF_AHJCPIDNPID_OFFSET UNITYSDK_OFFSET(0x13BA9F10)
#define GMPNHNHEHHF_CCMJMAOEPLM_OFFSET UNITYSDK_OFFSET(0x13BAA040)
#define GMPNHNHEHHF_DCLMNOJDKDA_OFFSET UNITYSDK_OFFSET(0x13BAA090)
#define GMPNHNHEHHF_EGBGBNMHLGB_OFFSET UNITYSDK_OFFSET(0x13BAA380)
#define GMPNHNHEHHF_FOFMCNFMLPP_OFFSET UNITYSDK_OFFSET(0x13BAA500)
#define GMPNHNHEHHF_JGEOLBBBBEG_OFFSET UNITYSDK_OFFSET(0x13BAA430)
#define GMPNHNHEHHF_KEKGIILLABG_OFFSET UNITYSDK_OFFSET(0x13BAA220)
#define GMPNHNHEHHF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BA9F00)

inline static constexpr unsigned int GMPNHNHEHHF_TypeDefinitionIndex = 87081;

class GMPNHNHEHHF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NIEEDDDECJE*>* BIBOGCPBAMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNHNHEHHF__CTOR_OFFSET))(this);
	}

	::System::Void AHJCPIDNPID(::System::Int32 KOHODCIHOCM, ::System::Boolean MDDBIPONGBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_AHJCPIDNPID_OFFSET))(this, KOHODCIHOCM, MDDBIPONGBA);
	}

	::System::Void CCMJMAOEPLM(::System::Collections::Generic::List_1<::ONKNDAIEJAP*>* PDIGJKMBBMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ONKNDAIEJAP*>*))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_CCMJMAOEPLM_OFFSET))(this, PDIGJKMBBMD);
	}

	::System::Void DCLMNOJDKDA(::System::Func_2<::System::Int32, ::System::Boolean>* MPABBIMKHOG, ::System::Boolean MDDBIPONGBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Int32, ::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_DCLMNOJDKDA_OFFSET))(this, MPABBIMKHOG, MDDBIPONGBA);
	}

	::System::Void KEKGIILLABG(::System::Boolean MDDBIPONGBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_KEKGIILLABG_OFFSET))(this, MDDBIPONGBA);
	}

	::System::Void EGBGBNMHLGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_EGBGBNMHLGB_OFFSET))(this);
	}

	::System::Void JGEOLBBBBEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_JGEOLBBBBEG_OFFSET))(this);
	}

	::System::Void FOFMCNFMLPP(::System::Int32 KOHODCIHOCM, ::System::Collections::Generic::List_1<::ONKNDAIEJAP*>* PDIGJKMBBMD, ::System::Boolean MDDBIPONGBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::ONKNDAIEJAP*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GMPNHNHEHHF_FOFMCNFMLPP_OFFSET))(this, KOHODCIHOCM, PDIGJKMBBMD, MDDBIPONGBA);
	}
};
