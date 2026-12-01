#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAFCGLHCPED.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HFKDFJIEFEM_AOLCMLHOINH_OFFSET UNITYSDK_OFFSET(0x16364820)
#define HFKDFJIEFEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16364D20)
#define HFKDFJIEFEM_GJPOFJFOGID_OFFSET UNITYSDK_OFFSET(0x16364AD0)
#define HFKDFJIEFEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16364E10)
#define HFKDFJIEFEM_JEELLLGJOGD_OFFSET UNITYSDK_OFFSET(0x16364BE0)
#define HFKDFJIEFEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16364E20)
#define HFKDFJIEFEM_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x16364980)
#define HFKDFJIEFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16364810)

inline static constexpr unsigned int HFKDFJIEFEM_TypeDefinitionIndex = 9457;

class HFKDFJIEFEM : public ::System::Object
{
public:
	::EAFCGLHCPED PCKGGOHFLAO; // 0x10
	::Foundation::AssetPath GIACGBFIPIP; // 0x20
	::System::String* CFFNEODGIMK; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Int32 DOLBGIDGJLA; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte FAENICJPIJI; // 0x46
	::System::Byte _padding0[0x1];
	::System::UInt64 OOCPGIBIEAG; // 0x48

	::System::Void _ctor(::EAFCGLHCPED PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EAFCGLHCPED, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HFKDFJIEFEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Foundation::AssetPath AOLCMLHOINH()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_AOLCMLHOINH_OFFSET))(this);
	}

	::System::String* GJPOFJFOGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_GJPOFJFOGID_OFFSET))(this);
	}

	::System::Int32 JEELLLGJOGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_JEELLLGJOGD_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_NNPONMBGDCC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKDFJIEFEM_LHFANFEPJHL_OFFSET))(this);
	}
};
