#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/Container/SparseElementHandle_1.h"
#include "unitysdk/System/ValueType.h"

class NCOJKBLALCD;
namespace System { class Object; }

#define HAGOEGAEGEK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x87B9C0)
#define HAGOEGAEGEK_EQUALS_OFFSET UNITYSDK_OFFSET(0x87B910)
#define HAGOEGAEGEK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1A3E2550)
#define HAGOEGAEGEK_FPEHNGIJAGF_OFFSET UNITYSDK_OFFSET(0x1A3E2410)
#define HAGOEGAEGEK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1A3E2420)
#define HAGOEGAEGEK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x8605F0)
#define HAGOEGAEGEK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x87B9D0)
#define HAGOEGAEGEK_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x87BAB0)
#define HAGOEGAEGEK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x87BA40)
#define HAGOEGAEGEK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x87BAF0)
#define HAGOEGAEGEK_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define HAGOEGAEGEK__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int HAGOEGAEGEK_TypeDefinitionIndex = 65578;

struct alignas(8) HAGOEGAEGEK
{
	::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*> PHPAFEBELHA; // 0x10

	::System::Void _ctor(::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*> GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*>))((::PBYTE)hIl2Cpp + HAGOEGAEGEK__CTOR_OFFSET))(this, GLOKBHBFPLB);
	}

	/*
	::System::Boolean Equals(::HAGOEGAEGEK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HAGOEGAEGEK))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::HAGOEGAEGEK FPEHNGIJAGF()
	{
		return ((::HAGOEGAEGEK(*)())((::PBYTE)hIl2Cpp + HAGOEGAEGEK_FPEHNGIJAGF_OFFSET))();
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::HAGOEGAEGEK GOGJODBCPHH, ::HAGOEGAEGEK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HAGOEGAEGEK, ::HAGOEGAEGEK))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_IHFEMHAMIFB_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::HAGOEGAEGEK GOGJODBCPHH, ::HAGOEGAEGEK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HAGOEGAEGEK, ::HAGOEGAEGEK))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOEGAEGEK_KFOEDOONLKE_OFFSET))(this);
	}
};
