#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ALKDFPNGEHJ.h"

class NDJMLGEEHAC;
namespace System { class Object; }
namespace System { class String; }

#define GPLNJJFKLOF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x926390)
#define GPLNJJFKLOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x9262D0)
#define GPLNJJFKLOF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1E53C100)
#define GPLNJJFKLOF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1E53B270)
#define GPLNJJFKLOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9263A0)
#define GPLNJJFKLOF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x926460)
#define GPLNJJFKLOF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x926500)
#define GPLNJJFKLOF_MDBGMBNICIM_OFFSET UNITYSDK_OFFSET(0x9264E0)
#define GPLNJJFKLOF_NPNPFFDBGNL_OFFSET UNITYSDK_OFFSET(0x9264F0)
#define GPLNJJFKLOF_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x9264D0)
#define GPLNJJFKLOF_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x926560)
#define GPLNJJFKLOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E53B200)
#define GPLNJJFKLOF__CTOR_OFFSET UNITYSDK_OFFSET(0x38CA90)

inline static constexpr unsigned int GPLNJJFKLOF_TypeDefinitionIndex = 35607;

struct alignas(8) GPLNJJFKLOF
{
	static ::GPLNJJFKLOF* StaticGet_HCEHGMLFIBD()
	{
		return (::GPLNJJFKLOF*)Il2CppClass::FromTypeDefinitionIndex(GPLNJJFKLOF_TypeDefinitionIndex)->GetStaticField(0x2BA00);
	}
	// static const ::System::Int32 KJJAHBIJLDD = -0x1; // 0x0
	::NDJMLGEEHAC* HNFGAHNFFNI; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x18

	::System::Void _ctor(::NDJMLGEEHAC* EEGDMDMKKDP, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::NDJMLGEEHAC*, ::System::Int32))((::PBYTE)hIl2Cpp + GPLNJJFKLOF__CTOR_OFFSET))(this, EEGDMDMKKDP, BIOCAHKFBAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPLNJJFKLOF__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::GPLNJJFKLOF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GPLNJJFKLOF))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::GPLNJJFKLOF GOGJODBCPHH, ::GPLNJJFKLOF LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GPLNJJFKLOF, ::GPLNJJFKLOF))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_PFNHGPFCJCD_OFFSET))(this);
	}

	::ALKDFPNGEHJ& MDBGMBNICIM()
	{
		return ((::ALKDFPNGEHJ&(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_MDBGMBNICIM_OFFSET))(this);
	}

	::System::String* NPNPFFDBGNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_NPNPFFDBGNL_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::GPLNJJFKLOF GOGJODBCPHH, ::GPLNJJFKLOF LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GPLNJJFKLOF, ::GPLNJJFKLOF))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLNJJFKLOF_PPFGMLPJOJM_OFFSET))(this);
	}
};
