#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGHIAPLCPGH.h"
#include "unitysdk/System/ValueType.h"

class CEKJICOCIJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNILJIEPBCA_ADJLBGCCNMO_OFFSET UNITYSDK_OFFSET(0x840AE0)
#define BNILJIEPBCA_BMBDKCIFEJE_OFFSET UNITYSDK_OFFSET(0x5FE4D0)
#define BNILJIEPBCA_CMIIDMGPGOG_OFFSET UNITYSDK_OFFSET(0x17FF3620)
#define BNILJIEPBCA_COPLINDDGGJ_OFFSET UNITYSDK_OFFSET(0x17FF37E0)
#define BNILJIEPBCA_EDKNCIELHJF_OFFSET UNITYSDK_OFFSET(0x840BE0)
#define BNILJIEPBCA_EMNFPPBBCPF_OFFSET UNITYSDK_OFFSET(0x840C60)
#define BNILJIEPBCA_GAHEPGMKGPE_OFFSET UNITYSDK_OFFSET(0x840BD0)
#define BNILJIEPBCA_HFGHENPFFFI_OFFSET UNITYSDK_OFFSET(0x840AF0)
#define BNILJIEPBCA_IJKNFEDDHAN_OFFSET UNITYSDK_OFFSET(0x840B60)
#define BNILJIEPBCA_IMGNHCEOMHO_OFFSET UNITYSDK_OFFSET(0x840C50)
#define BNILJIEPBCA_NOMMJOGOLKI_OFFSET UNITYSDK_OFFSET(0x17FF3450)
#define BNILJIEPBCA_PCGCKEFCJKB_OFFSET UNITYSDK_OFFSET(0x840BD0)
#define BNILJIEPBCA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x840AD0)
#define BNILJIEPBCA__CTOR_OFFSET UNITYSDK_OFFSET(0x840AB0)

inline static constexpr unsigned int BNILJIEPBCA_TypeDefinitionIndex = 47119;

struct alignas(8) BNILJIEPBCA
{
	::System::UInt32 LBKHMGCCAAB; // 0x10
	::System::Byte _padding0[0x4];
	::LGHIAPLCPGH IPLGJDOCBFJ; // 0x18
	::System::Collections::Generic::List_1<::LGHIAPLCPGH>* PLKIGHDMLOK; // 0x28

	::System::Void _ctor(::System::UInt32 PJCDMEDEIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNILJIEPBCA__CTOR_OFFSET))(this, PJCDMEDEIKF);
	}

	::System::Void _ctor_1(::CEKJICOCIJN* LADCKHGDDFK)
	{
		return ((::System::Void(*)(::PVOID, ::CEKJICOCIJN*))((::PBYTE)hIl2Cpp + BNILJIEPBCA__CTOR_1_OFFSET))(this, LADCKHGDDFK);
	}

	::System::Boolean ADJLBGCCNMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_ADJLBGCCNMO_OFFSET))(this);
	}

	static ::System::String* NOMMJOGOLKI(::System::Int32 PJCDMEDEIKF, ::LGHIAPLCPGH MDCJNDHFGMB)
	{
		return ((::System::String*(*)(::System::Int32, ::LGHIAPLCPGH))((::PBYTE)hIl2Cpp + BNILJIEPBCA_NOMMJOGOLKI_OFFSET))(PJCDMEDEIKF, MDCJNDHFGMB);
	}

	::System::String* HFGHENPFFFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_HFGHENPFFFI_OFFSET))(this);
	}

	::System::Boolean IJKNFEDDHAN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_IJKNFEDDHAN_OFFSET))(this);
	}

	static ::System::String* COPLINDDGGJ(::LGHIAPLCPGH MDCJNDHFGMB)
	{
		return ((::System::String*(*)(::LGHIAPLCPGH))((::PBYTE)hIl2Cpp + BNILJIEPBCA_COPLINDDGGJ_OFFSET))(MDCJNDHFGMB);
	}

	::System::String* GAHEPGMKGPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_GAHEPGMKGPE_OFFSET))(this);
	}

	::System::String* EDKNCIELHJF(::LGHIAPLCPGH MDCJNDHFGMB)
	{
		return ((::System::String*(*)(::PVOID, ::LGHIAPLCPGH))((::PBYTE)hIl2Cpp + BNILJIEPBCA_EDKNCIELHJF_OFFSET))(this, MDCJNDHFGMB);
	}

	::System::String* IMGNHCEOMHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_IMGNHCEOMHO_OFFSET))(this);
	}

	::System::Boolean BMBDKCIFEJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_BMBDKCIFEJE_OFFSET))(this);
	}

	::System::String* EMNFPPBBCPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_EMNFPPBBCPF_OFFSET))(this);
	}

	static ::System::String* CMIIDMGPGOG(::System::Int32 PJCDMEDEIKF)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BNILJIEPBCA_CMIIDMGPGOG_OFFSET))(PJCDMEDEIKF);
	}

	::System::String* PCGCKEFCJKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNILJIEPBCA_PCGCKEFCJKB_OFFSET))(this);
	}
};
