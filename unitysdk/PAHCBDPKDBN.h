#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class JKKPCJJIEAM;
class JNELBGKDCEF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAHCBDPKDBN_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1B8A93E0)
#define PAHCBDPKDBN_JAPJGOPLDCE_OFFSET UNITYSDK_OFFSET(0x1B8A9470)
#define PAHCBDPKDBN_JFGJIOFBLJF_OFFSET UNITYSDK_OFFSET(0x1B8A8DD0)
#define PAHCBDPKDBN_LOBEHGHKEBL_1_OFFSET UNITYSDK_OFFSET(0x1B8A9080)
#define PAHCBDPKDBN_LOBEHGHKEBL_OFFSET UNITYSDK_OFFSET(0x1B8A8840)
#define PAHCBDPKDBN_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1B8A8D40)
#define PAHCBDPKDBN_OGOPOHJCLBO_OFFSET UNITYSDK_OFFSET(0x1B8A8A80)
#define PAHCBDPKDBN_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1B8A8710)
#define PAHCBDPKDBN_ONSTART_OFFSET UNITYSDK_OFFSET(0x1B8A86B0)
#define PAHCBDPKDBN_PABAMCPEKJC_OFFSET UNITYSDK_OFFSET(0x1B8A8B60)
#define PAHCBDPKDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8A8770)

inline static constexpr unsigned int PAHCBDPKDBN_TypeDefinitionIndex = 87909;

class PAHCBDPKDBN : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CKHOIPKLILM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JNELBGKDCEF*>* BMPDCNNMMIN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void LOBEHGHKEBL(::System::Int32 HMDMKNOBEFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_LOBEHGHKEBL_OFFSET))(this, HMDMKNOBEFN);
	}

	::System::Boolean PABAMCPEKJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_PABAMCPEKJC_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void JFGJIOFBLJF(::JKKPCJJIEAM* OANBHJHIKNB)
	{
		return ((::System::Void(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_JFGJIOFBLJF_OFFSET))(this, OANBHJHIKNB);
	}

	::JNELBGKDCEF* OGOPOHJCLBO(::System::Int32 HMDMKNOBEFN)
	{
		return ((::JNELBGKDCEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_OGOPOHJCLBO_OFFSET))(this, HMDMKNOBEFN);
	}

	::System::Void LOBEHGHKEBL_1(::System::Collections::Generic::List_1<::System::Int32>* LHIBDIOJALJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_LOBEHGHKEBL_1_OFFSET))(this, LHIBDIOJALJ);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JNELBGKDCEF*>* JAPJGOPLDCE()
	{
		return ((::System::Collections::Generic::List_1<::JNELBGKDCEF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHCBDPKDBN_JAPJGOPLDCE_OFFSET))(this);
	}
};
