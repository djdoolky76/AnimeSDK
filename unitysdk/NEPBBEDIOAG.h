#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIACHNPACJF.h"
#include "unitysdk/System/Object.h"

class CNNJFLMAOIE;
class MPOKFPFIJMN;
class OPEEKMEGOCF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEPBBEDIOAG_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x132AB1F0)
#define NEPBBEDIOAG_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x132AAAC0)
#define NEPBBEDIOAG_LJGMDLBDAPF_OFFSET UNITYSDK_OFFSET(0x132AAB20)
#define NEPBBEDIOAG_MNEADECAONN_OFFSET UNITYSDK_OFFSET(0x132AB370)
#define NEPBBEDIOAG_OABJOPMDOCM_OFFSET UNITYSDK_OFFSET(0x132AAEB0)
#define NEPBBEDIOAG_OBGIAEDNPJL_OFFSET UNITYSDK_OFFSET(0x132AABB0)
#define NEPBBEDIOAG_OJANKHJPMNN_OFFSET UNITYSDK_OFFSET(0x132AB040)
#define NEPBBEDIOAG_OPDPAHHFFNM_OFFSET UNITYSDK_OFFSET(0x132AAD30)
#define NEPBBEDIOAG__CTOR_OFFSET UNITYSDK_OFFSET(0x132AAA40)

inline static constexpr unsigned int NEPBBEDIOAG_TypeDefinitionIndex = 81634;

class NEPBBEDIOAG : public ::System::Object
{
public:
	::CNNJFLMAOIE* MHJGHHFFCFO; // 0x10
	::MPOKFPFIJMN* IKBNEDIDJHJ; // 0x18
	::System::Collections::Generic::List_1<::OPEEKMEGOCF*>* IPMCKGLNAGC; // 0x20
	::System::Int32 NACHHGHGENF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG__CTOR_OFFSET))(this);
	}

	::System::Int32 KMLLLICEPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Void LJGMDLBDAPF(::OPEEKMEGOCF* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OPEEKMEGOCF*))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_LJGMDLBDAPF_OFFSET))(this, NLIGAOIEMNM);
	}

	::JIACHNPACJF OBGIAEDNPJL()
	{
		return ((::JIACHNPACJF(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_OBGIAEDNPJL_OFFSET))(this);
	}

	::System::Void OPDPAHHFFNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_OPDPAHHFFNM_OFFSET))(this);
	}

	::System::Void OABJOPMDOCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_OABJOPMDOCM_OFFSET))(this);
	}

	::System::Boolean OJANKHJPMNN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_OJANKHJPMNN_OFFSET))(this);
	}

	::System::Int64 CIJBKNHNJBN()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Void MNEADECAONN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG_MNEADECAONN_OFFSET))(this);
	}
};
