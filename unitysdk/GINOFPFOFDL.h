#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GINOFPFOFDL_AAEDKFAKDBN_OFFSET UNITYSDK_OFFSET(0x198B29C0)
#define GINOFPFOFDL_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x198B2980)
#define GINOFPFOFDL_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x198B29A0)
#define GINOFPFOFDL_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x198B2990)
#define GINOFPFOFDL_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x198B29B0)
#define GINOFPFOFDL_OBLLGHKECJC_OFFSET UNITYSDK_OFFSET(0x198B27E0)
#define GINOFPFOFDL_ONATTACH_OFFSET UNITYSDK_OFFSET(0x198B26D0)
#define GINOFPFOFDL_ONDETACH_OFFSET UNITYSDK_OFFSET(0x198B2710)
#define GINOFPFOFDL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x198B2790)
#define GINOFPFOFDL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x198B2750)
#define GINOFPFOFDL__CTOR_OFFSET UNITYSDK_OFFSET(0x198B2940)

inline static constexpr unsigned int GINOFPFOFDL_TypeDefinitionIndex = 83692;

class GINOFPFOFDL
{
public:
	::System::Collections::Generic::List_1<::System::String*>* OKEMFJBLIGD; // 0x28
	::System::Int32 HPFLLJEGHFL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_ONDISABLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void OBLLGHKECJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_OBLLGHKECJC_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINOFPFOFDL_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void AAEDKFAKDBN(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GINOFPFOFDL_AAEDKFAKDBN_OFFSET))(this, KIIBMJHNODP);
	}
};
