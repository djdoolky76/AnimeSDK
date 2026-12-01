#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class PDEPMBODFKA;
namespace System { class Object; }

#define IMBLEHJAHBB_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x14BE8B00)
#define IMBLEHJAHBB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7C23E0)
#define IMBLEHJAHBB_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C2380)
#define IMBLEHJAHBB_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x14BE8B10)
#define IMBLEHJAHBB_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x14BE8A80)
#define IMBLEHJAHBB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C23F0)
#define IMBLEHJAHBB_GKJEAMGOOPP_OFFSET UNITYSDK_OFFSET(0x7C24B0)
#define IMBLEHJAHBB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7C2450)
#define IMBLEHJAHBB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7C2500)
#define IMBLEHJAHBB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x4E71C0)
#define IMBLEHJAHBB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int IMBLEHJAHBB_TypeDefinitionIndex = 50050;

struct alignas(4) IMBLEHJAHBB
{
	::System::UInt32 FLOJHHBFLBD; // 0x10
	::System::UInt32 MKPMINPBBJH; // 0x14

	::System::Void _ctor(::System::UInt32 NFPIJHKKLCN, ::System::UInt32 PMPJMECBLIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IMBLEHJAHBB__CTOR_OFFSET))(this, NFPIJHKKLCN, PMPJMECBLIC);
	}

	::System::Void _ctor_1(::PDEPMBODFKA* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::PDEPMBODFKA*))((::PBYTE)hIl2Cpp + IMBLEHJAHBB__CTOR_1_OFFSET))(this, GJAIDBBKNBF);
	}

	/*
	::System::Boolean Equals(::IMBLEHJAHBB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IMBLEHJAHBB))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::IMBLEHJAHBB GOGJODBCPHH, ::IMBLEHJAHBB LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::IMBLEHJAHBB, ::IMBLEHJAHBB))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::IMBLEHJAHBB BCCHMGBPBDH()
	{
		return ((::IMBLEHJAHBB(*)())((::PBYTE)hIl2Cpp + IMBLEHJAHBB_BCCHMGBPBDH_OFFSET))();
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::IMBLEHJAHBB GOGJODBCPHH, ::IMBLEHJAHBB LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::IMBLEHJAHBB, ::IMBLEHJAHBB))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GKJEAMGOOPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_GKJEAMGOOPP_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLEHJAHBB_KFOEDOONLKE_OFFSET))(this);
	}
};
