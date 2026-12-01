#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LABAEDFFGKL_AFIJHHKLGEA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LABAEDFFGKL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16967DD0)
#define LABAEDFFGKL_FAHHFBEDJAP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LABAEDFFGKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LABAEDFFGKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LABAEDFFGKL_JKFGMMLCDAB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LABAEDFFGKL_KBOJJIODBJG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LABAEDFFGKL_KFKDPCMLHHO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LABAEDFFGKL_OGBAIMBMGBP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LABAEDFFGKL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LABAEDFFGKL_TypeDefinitionIndex = 16814;

struct alignas(4) LABAEDFFGKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LABAEDFFGKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LABAEDFFGKL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LABAEDFFGKL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LABAEDFFGKL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KBOJJIODBJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_KBOJJIODBJG_OFFSET))(this);
	}

	::System::Int32 KFKDPCMLHHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_KFKDPCMLHHO_OFFSET))(this);
	}

	/*
	::LABAEDFFGKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LABAEDFFGKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LABAEDFFGKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JKFGMMLCDAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_JKFGMMLCDAB_OFFSET))(this);
	}

	::System::String* FAHHFBEDJAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_FAHHFBEDJAP_OFFSET))(this);
	}

	::System::String* AFIJHHKLGEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_AFIJHHKLGEA_OFFSET))(this);
	}

	::System::Int32 OGBAIMBMGBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAEDFFGKL_OGBAIMBMGBP_OFFSET))(this);
	}
};
