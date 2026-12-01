#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJKMDELPIMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LLEIOKJKLCL_CIDMIJEDDGH_OFFSET UNITYSDK_OFFSET(0x1BB78670)
#define LLEIOKJKLCL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB78790)
#define LLEIOKJKLCL_FDOAEBEKFLL_OFFSET UNITYSDK_OFFSET(0x1BB78890)
#define LLEIOKJKLCL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB78780)
#define LLEIOKJKLCL_JNIEEGHPHGA_OFFSET UNITYSDK_OFFSET(0x1BB78560)
#define LLEIOKJKLCL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB78880)
#define LLEIOKJKLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB78550)

inline static constexpr unsigned int LLEIOKJKLCL_TypeDefinitionIndex = 13303;

class LLEIOKJKLCL : public ::System::Object
{
public:
	::System::String* AJPIEKGKILH; // 0x10
	::System::String* LPCJHNNJJHF; // 0x18
	::System::String* BBBNGIANPMF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* KOJGFDNKNON; // 0x30
	::GJKMDELPIMB PCKGGOHFLAO; // 0x38
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 OHIHHHIDAIK; // 0x4C

	::System::Void _ctor(::GJKMDELPIMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GJKMDELPIMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LLEIOKJKLCL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JNIEEGHPHGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEIOKJKLCL_JNIEEGHPHGA_OFFSET))(this);
	}

	::System::String* CIDMIJEDDGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEIOKJKLCL_CIDMIJEDDGH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEIOKJKLCL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEIOKJKLCL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEIOKJKLCL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FDOAEBEKFLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEIOKJKLCL_FDOAEBEKFLL_OFFSET))(this);
	}
};
