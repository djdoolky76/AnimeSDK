#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HANDFOMGLHL.h"
#include "unitysdk/KCCPONDONJD.h"
#include "unitysdk/HEBBGEEOEHB.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOFPAJHIOCI_BACFBFDAGDB_OFFSET UNITYSDK_OFFSET(0x1D8F4360)
#define LOFPAJHIOCI_DJEADPBDGBI_OFFSET UNITYSDK_OFFSET(0x1D8F3D40)
#define LOFPAJHIOCI_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x1D8F3D30)
#define LOFPAJHIOCI_OCOLAAKNOPP_OFFSET UNITYSDK_OFFSET(0x1D8F41C0)
#define LOFPAJHIOCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8F3D50)
#define LOFPAJHIOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F3B20)

inline static constexpr unsigned int LOFPAJHIOCI_TypeDefinitionIndex = 11053;

class LOFPAJHIOCI : public ::KCCPONDONJD
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_MGAFIBMFNAM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(LOFPAJHIOCI_TypeDefinitionIndex)->GetStaticField(0x7A20);
	}
	::System::Collections::Generic::List_1<::System::UInt32>* LPICPINKKGC; // 0x100
	::HANDFOMGLHL JPDPIEEDDMI; // 0x108

	::System::Void _ctor(::HEBBGEEOEHB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HEBBGEEOEHB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LOFPAJHIOCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOFPAJHIOCI__CCTOR_OFFSET))();
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFPAJHIOCI_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean DJEADPBDGBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFPAJHIOCI_DJEADPBDGBI_OFFSET))(this);
	}

	::HANDFOMGLHL OCOLAAKNOPP()
	{
		return ((::HANDFOMGLHL(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFPAJHIOCI_OCOLAAKNOPP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BACFBFDAGDB()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFPAJHIOCI_BACFBFDAGDB_OFFSET))(this);
	}
};
