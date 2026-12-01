#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAMOIOANL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define GLDGHALKDGA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x6D1090)
#define GLDGHALKDGA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1000)
#define GLDGHALKDGA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D10A0)
#define GLDGHALKDGA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x6D11C0)
#define GLDGHALKDGA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x6D1160)
#define GLDGHALKDGA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0FE0)

inline static constexpr unsigned int GLDGHALKDGA_TypeDefinitionIndex = 53568;

struct alignas(4) GLDGHALKDGA
{
	::System::Boolean AAFCBDGDECJ; // 0x10
	::System::Boolean COFACMKFOAD; // 0x11
	::System::Boolean MPDCGJFIHHF; // 0x12
	::AFMAMOIOANL CIHEKLOGMEM; // 0x13

	::System::Void _ctor(::System::Boolean BBBBADHKIJJ, ::System::Boolean LLEAIFBAGDI, ::System::Boolean CHBHJMLDBPG, ::AFMAMOIOANL FPKAHLPGPBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::AFMAMOIOANL))((::PBYTE)hIl2Cpp + GLDGHALKDGA__CTOR_OFFSET))(this, BBBBADHKIJJ, LLEAIFBAGDI, CHBHJMLDBPG, FPKAHLPGPBG);
	}

	/*
	::System::Boolean Equals(::GLDGHALKDGA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GLDGHALKDGA))((::PBYTE)hIl2Cpp + GLDGHALKDGA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GLDGHALKDGA_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDGHALKDGA_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDGHALKDGA_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GLDGHALKDGA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
