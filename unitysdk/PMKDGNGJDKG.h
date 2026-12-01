#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMMAEDPGBI.h"
#include "unitysdk/KDKKDAPDKMK.h"

class BLFCBCJDDBF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMKDGNGJDKG_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x1C1AB3B0)
#define PMKDGNGJDKG_DKFKPIMKMAF_OFFSET UNITYSDK_OFFSET(0x1C1AB3C0)
#define PMKDGNGJDKG_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x1C1AB3A0)
#define PMKDGNGJDKG_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1C1AB370)
#define PMKDGNGJDKG_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1C1AB380)
#define PMKDGNGJDKG_ONATTACH_OFFSET UNITYSDK_OFFSET(0x1C1AB060)
#define PMKDGNGJDKG_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1C1AB0A0)
#define PMKDGNGJDKG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C1AB0E0)
#define PMKDGNGJDKG_ONREADY_OFFSET UNITYSDK_OFFSET(0x1C1AB210)
#define PMKDGNGJDKG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1C1AB250)
#define PMKDGNGJDKG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1C1AB390)
#define PMKDGNGJDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AB300)

inline static constexpr unsigned int PMKDGNGJDKG_TypeDefinitionIndex = 51482;

class PMKDGNGJDKG
{
public:
	::System::String* JKFONJJEJPN; // 0x28
	::System::String* KFHIGCOGPDH; // 0x30
	::System::Collections::Generic::List_1<::System::Single>* ALFICKLNFHN; // 0x38
	::System::Single DPPENHNCDKK; // 0x40
	::System::Boolean JHBKANINGPF; // 0x44
	::System::Byte _padding0[0x3];
	::DGMMAEDPGBI IKPOGIDPGAL; // 0x48
	::System::Single ILLEHBGFNME; // 0x4C
	::System::Single DDNAKCKHGNI; // 0x50
	::System::Single FILJMIEIHLK; // 0x54
	::KDKKDAPDKMK MIAFFACCLLN; // 0x58
	::System::Int32 OIIOAGIGCDC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_ONDETACH_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_ONREADY_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Boolean DKFKPIMKMAF(::BLFCBCJDDBF*& NJIMHBBGEIC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLFCBCJDDBF*&))((::PBYTE)hIl2Cpp + PMKDGNGJDKG_DKFKPIMKMAF_OFFSET))(this, NJIMHBBGEIC);
	}
};
