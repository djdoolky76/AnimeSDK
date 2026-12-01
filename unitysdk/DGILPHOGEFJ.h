#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class BDPNIPMKHMD;
class FLIAIFKGEGI;
class JKKGHLBAOJO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGILPHOGEFJ_BJKNPKDMBEE_OFFSET UNITYSDK_OFFSET(0x19A12B80)
#define DGILPHOGEFJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19A12130)
#define DGILPHOGEFJ_EFIJIFGLBMO_OFFSET UNITYSDK_OFFSET(0x19A13160)
#define DGILPHOGEFJ_FELLGHMBGGI_OFFSET UNITYSDK_OFFSET(0x19A134F0)
#define DGILPHOGEFJ_HEKBMJKELHP_1_OFFSET UNITYSDK_OFFSET(0x19A12F50)
#define DGILPHOGEFJ_HEKBMJKELHP_OFFSET UNITYSDK_OFFSET(0x19A12E50)
#define DGILPHOGEFJ_JGEHAHIFBKH_OFFSET UNITYSDK_OFFSET(0x19A12D20)
#define DGILPHOGEFJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19A13690)
#define DGILPHOGEFJ_MEFNFMDJMEA_OFFSET UNITYSDK_OFFSET(0x19A12790)
#define DGILPHOGEFJ_NEGNHHIKJPO_OFFSET UNITYSDK_OFFSET(0x19A13080)
#define DGILPHOGEFJ_NMNPHIFCDBC_OFFSET UNITYSDK_OFFSET(0x19A12440)
#define DGILPHOGEFJ_OBHMPMCGNJO_1_OFFSET UNITYSDK_OFFSET(0x19A133D0)
#define DGILPHOGEFJ_OBHMPMCGNJO_OFFSET UNITYSDK_OFFSET(0x19A132D0)
#define DGILPHOGEFJ_OCGBMOPFFAP_OFFSET UNITYSDK_OFFSET(0x19A125C0)
#define DGILPHOGEFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19A11FC0)

inline static constexpr unsigned int DGILPHOGEFJ_TypeDefinitionIndex = 82339;

class DGILPHOGEFJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BDPNIPMKHMD*>* PPJMBNJGLKK; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::JKKGHLBAOJO*>* PBILCEMKAHL; // 0x18
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x20
	::System::Collections::Generic::List_1<::BDPNIPMKHMD*>* KAANOOKKGEF; // 0x28
	::System::UInt32 HBCJGJNHJEF; // 0x30

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_DISPOSE_OFFSET))(this);
	}

	::BDPNIPMKHMD* NMNPHIFCDBC(::System::String* AMJFKANPIHM, ::System::Boolean MIOJCGOJHGL)
	{
		return ((::BDPNIPMKHMD*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_NMNPHIFCDBC_OFFSET))(this, AMJFKANPIHM, MIOJCGOJHGL);
	}

	::BDPNIPMKHMD* MEFNFMDJMEA(::JKKGHLBAOJO* GOFDPBFGFNA, ::System::Boolean MIOJCGOJHGL)
	{
		return ((::BDPNIPMKHMD*(*)(::PVOID, ::JKKGHLBAOJO*, ::System::Boolean))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_MEFNFMDJMEA_OFFSET))(this, GOFDPBFGFNA, MIOJCGOJHGL);
	}

	::JKKGHLBAOJO* OCGBMOPFFAP(::System::String* PPIFDPDAJDO)
	{
		return ((::JKKGHLBAOJO*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_OCGBMOPFFAP_OFFSET))(this, PPIFDPDAJDO);
	}

	::System::Void JGEHAHIFBKH(::System::String* PPIFDPDAJDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_JGEHAHIFBKH_OFFSET))(this, PPIFDPDAJDO);
	}

	::System::Void HEKBMJKELHP(::System::UInt32 CEDPDJMKDDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_HEKBMJKELHP_OFFSET))(this, CEDPDJMKDDC);
	}

	::BDPNIPMKHMD* NEGNHHIKJPO(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::BDPNIPMKHMD*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_NEGNHHIKJPO_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void HEKBMJKELHP_1(::BDPNIPMKHMD* JOJMABPALLA)
	{
		return ((::System::Void(*)(::PVOID, ::BDPNIPMKHMD*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_HEKBMJKELHP_1_OFFSET))(this, JOJMABPALLA);
	}

	::System::Void OBHMPMCGNJO(::System::UInt32 CEDPDJMKDDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_OBHMPMCGNJO_OFFSET))(this, CEDPDJMKDDC);
	}

	::System::Void EFIJIFGLBMO(::BDPNIPMKHMD* JOJMABPALLA)
	{
		return ((::System::Void(*)(::PVOID, ::BDPNIPMKHMD*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_EFIJIFGLBMO_OFFSET))(this, JOJMABPALLA);
	}

	::System::Void FELLGHMBGGI(::System::String* PPIFDPDAJDO, ::System::Nullable_1<::System::Object*> KAGGCBJLCDK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_FELLGHMBGGI_OFFSET))(this, PPIFDPDAJDO, KAGGCBJLCDK);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::JKKGHLBAOJO* BJKNPKDMBEE(::System::String* PPIFDPDAJDO)
	{
		return ((::JKKGHLBAOJO*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_BJKNPKDMBEE_OFFSET))(PPIFDPDAJDO);
	}

	::System::Void OBHMPMCGNJO_1(::BDPNIPMKHMD* JOJMABPALLA)
	{
		return ((::System::Void(*)(::PVOID, ::BDPNIPMKHMD*))((::PBYTE)hIl2Cpp + DGILPHOGEFJ_OBHMPMCGNJO_1_OFFSET))(this, JOJMABPALLA);
	}
};
