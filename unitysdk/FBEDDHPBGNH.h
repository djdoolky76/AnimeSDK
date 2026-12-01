#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHAMIMKJLFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBEDDHPBGNH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DE36C0)
#define FBEDDHPBGNH_EGLHIMAKACN_OFFSET UNITYSDK_OFFSET(0x16DE3010)
#define FBEDDHPBGNH_FFGANBCHGPF_OFFSET UNITYSDK_OFFSET(0x16DE3290)
#define FBEDDHPBGNH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16DE3570)
#define FBEDDHPBGNH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DE3560)
#define FBEDDHPBGNH_HIGODHBDIMJ_OFFSET UNITYSDK_OFFSET(0x16DE2DA0)
#define FBEDDHPBGNH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DE36B0)
#define FBEDDHPBGNH_MIEPCNLIDDI_OFFSET UNITYSDK_OFFSET(0x16DE2F00)
#define FBEDDHPBGNH_NCMOEIGDJAO_OFFSET UNITYSDK_OFFSET(0x16DE3150)
#define FBEDDHPBGNH_PIMBALJEDKK_OFFSET UNITYSDK_OFFSET(0x16DE37B0)
#define FBEDDHPBGNH__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE2D90)

inline static constexpr unsigned int FBEDDHPBGNH_TypeDefinitionIndex = 14922;

class FBEDDHPBGNH : public ::System::Object
{
public:
	::AHAMIMKJLFG PCKGGOHFLAO; // 0x10
	::System::String* MBIDDLKJKLH; // 0x20
	::System::Collections::Generic::List_1<::System::Single>* CFCHGALEANA; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 PFGKDMPDPHA; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Single JBIPPEGOEPE; // 0x44
	::System::Int32 NHHLJEOFAEF; // 0x48
	::System::Int32 BCACDNADMHJ; // 0x4C

	::System::Void _ctor(::AHAMIMKJLFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AHAMIMKJLFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FBEDDHPBGNH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single HIGODHBDIMJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_HIGODHBDIMJ_OFFSET))(this);
	}

	::System::String* MIEPCNLIDDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_MIEPCNLIDDI_OFFSET))(this);
	}

	::System::Int32 EGLHIMAKACN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_EGLHIMAKACN_OFFSET))(this);
	}

	::System::Int32 NCMOEIGDJAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_NCMOEIGDJAO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Single>* FFGANBCHGPF()
	{
		return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_FFGANBCHGPF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PIMBALJEDKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEDDHPBGNH_PIMBALJEDKK_OFFSET))(this);
	}
};
