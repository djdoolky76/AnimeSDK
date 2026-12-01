#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJJBIDMOPCB_PMLIHMEGEDD.h"
#include "unitysdk/OGDKLPOEAHG_JMFMNLDAHMJ.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Object; }

#define HJJBIDMOPCB_APJHBFAPMMD_OFFSET UNITYSDK_OFFSET(0x11654FD0)
#define HJJBIDMOPCB_IFKPNDDBIPG_OFFSET UNITYSDK_OFFSET(0x6CFC20)
#define HJJBIDMOPCB_KDGPJDOAINN_OFFSET UNITYSDK_OFFSET(0x6CFC00)
#define HJJBIDMOPCB_MGOICALJADJ_OFFSET UNITYSDK_OFFSET(0x6CFCD0)
#define HJJBIDMOPCB_MKLEEFAALEL_OFFSET UNITYSDK_OFFSET(0x6CFC10)
#define HJJBIDMOPCB_NFJMBCLNMFH_1_OFFSET UNITYSDK_OFFSET(0x6CFD20)
#define HJJBIDMOPCB_NFJMBCLNMFH_OFFSET UNITYSDK_OFFSET(0x11655160)
#define HJJBIDMOPCB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x6CFC80)

inline static constexpr unsigned int HJJBIDMOPCB_TypeDefinitionIndex = 63914;

struct alignas(4) HJJBIDMOPCB
{
	// static const ::System::Int32 PBIDENMPPGB = 0xF; // 0x0
	// static const ::System::UInt32 BHHJEOKCEEK = 0x7FFF; // 0x0
	// static const ::System::UInt32 PGAOIEELOHA = 0xFFFF8000; // 0x0
	// static const ::System::Int32 AMPGCMLILCA = 0x1F; // 0x0
	// static const ::System::Int32 CINCABIMJMJ = 0x1F; // 0x0
	::HJJBIDMOPCB_PMLIHMEGEDD PPPDDBIBGMO; // 0x10
	::System::UInt32 DKIGNFFCEME; // 0x14

	::System::Void KDGPJDOAINN(::OGDKLPOEAHG_JMFMNLDAHMJ NANAEIPALLI, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ, ::System::Int32))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_KDGPJDOAINN_OFFSET))(this, NANAEIPALLI, BIOCAHKFBAA);
	}

	::System::Void MKLEEFAALEL(::System::Int32 BIOCAHKFBAA, ::System::Boolean OILDENDDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_MKLEEFAALEL_OFFSET))(this, BIOCAHKFBAA, OILDENDDPBK);
	}

	::System::Boolean IFKPNDDBIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_IFKPNDDBIPG_OFFSET))(this);
	}

	static ::OGDKLPOEAHG_JMFMNLDAHMJ NFJMBCLNMFH(::HJJBIDMOPCB_PMLIHMEGEDD BAOFJNDGGCL, ::System::Boolean MJPCGIHJKLE)
	{
		return ((::OGDKLPOEAHG_JMFMNLDAHMJ(*)(::HJJBIDMOPCB_PMLIHMEGEDD, ::System::Boolean))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_NFJMBCLNMFH_OFFSET))(BAOFJNDGGCL, MJPCGIHJKLE);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean MGOICALJADJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_MGOICALJADJ_OFFSET))(this);
	}

	static ::System::ValueTuple_2<::System::Object*, ::System::Boolean> APJHBFAPMMD(::OGDKLPOEAHG_JMFMNLDAHMJ NANAEIPALLI)
	{
		return ((::System::ValueTuple_2<::System::Object*, ::System::Boolean>(*)(::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_APJHBFAPMMD_OFFSET))(NANAEIPALLI);
	}

	::OGDKLPOEAHG_JMFMNLDAHMJ NFJMBCLNMFH_1()
	{
		return ((::OGDKLPOEAHG_JMFMNLDAHMJ(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBIDMOPCB_NFJMBCLNMFH_1_OFFSET))(this);
	}
};
