#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JCLOKDEPJPI;
namespace System { class String; }

#define ICHBNAELJMF_BFCOLAGGEKJ_FEBOBPCMDJE_OFFSET UNITYSDK_OFFSET(0x780630)
#define ICHBNAELJMF_BFCOLAGGEKJ_JDNILIJHFIA_OFFSET UNITYSDK_OFFSET(0x7805B0)
#define ICHBNAELJMF_BFCOLAGGEKJ_LEPODHIAEMF_OFFSET UNITYSDK_OFFSET(0x7805C0)
#define ICHBNAELJMF_BFCOLAGGEKJ_NLBFNNEOGFE_OFFSET UNITYSDK_OFFSET(0x7805D0)
#define ICHBNAELJMF_BFCOLAGGEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x780580)

inline static constexpr unsigned int ICHBNAELJMF_BFCOLAGGEKJ_TypeDefinitionIndex = 46340;

struct alignas(8) ICHBNAELJMF_BFCOLAGGEKJ
{
	::System::Int32 OKMFJJDONLO; // 0x10
	::System::Int32 OIIKFPGEBLC; // 0x14
	::System::String* NGPODGLHJCJ; // 0x18
	::System::String* MPPPFFKGCCF; // 0x20
	::Il2CppArray<::System::Int32>* FEEBALAAABF; // 0x28
	::Il2CppArray<::System::Int32>* DMNGJAAMOKP; // 0x30
	::System::Int32 LJMGMABLMKO; // 0x38
	::System::Byte _padding0[0x4];
	::System::String* JHBJDCFADEI; // 0x40

	::System::Void _ctor(::System::Int32 HLIECABIHNK, ::System::Int32 LLOOFEFAFLC, ::System::String* NEMKIJAJPDC, ::System::String* PIMANALKLIF, ::Il2CppArray<::System::Int32>* IKDEKPEBJGN, ::Il2CppArray<::System::Int32>* FHOIGMEPHAM, ::System::Int32 JBKNPNEFHEO, ::System::String* HMPKLGMCKOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BFCOLAGGEKJ__CTOR_OFFSET))(this, HLIECABIHNK, LLOOFEFAFLC, NEMKIJAJPDC, PIMANALKLIF, IKDEKPEBJGN, FHOIGMEPHAM, JBKNPNEFHEO, HMPKLGMCKOI);
	}

	::System::Void JDNILIJHFIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BFCOLAGGEKJ_JDNILIJHFIA_OFFSET))(this);
	}

	::JCLOKDEPJPI* LEPODHIAEMF()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BFCOLAGGEKJ_LEPODHIAEMF_OFFSET))(this);
	}

	::System::Boolean NLBFNNEOGFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BFCOLAGGEKJ_NLBFNNEOGFE_OFFSET))(this);
	}

	::System::Void FEBOBPCMDJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BFCOLAGGEKJ_FEBOBPCMDJE_OFFSET))(this);
	}
};
