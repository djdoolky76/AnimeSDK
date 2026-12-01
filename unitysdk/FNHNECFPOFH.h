#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FNHNECFPOFH_ALCOOOAINAA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FNHNECFPOFH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FNHNECFPOFH_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FNHNECFPOFH_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FNHNECFPOFH_FFOEOBMGNCL_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define FNHNECFPOFH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FNHNECFPOFH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNHNECFPOFH_HKNGGJHLBCN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FNHNECFPOFH_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FNHNECFPOFH_KJCODHAJAGF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FNHNECFPOFH_KKNPAAMKOJJ_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define FNHNECFPOFH_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FNHNECFPOFH_PBEGIJBNKBH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FNHNECFPOFH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FNHNECFPOFH_TypeDefinitionIndex = 14698;

struct alignas(4) FNHNECFPOFH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNHNECFPOFH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FNHNECFPOFH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNHNECFPOFH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNHNECFPOFH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KJCODHAJAGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_KJCODHAJAGF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 DBGKOOFPAIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_DBGKOOFPAIM_OFFSET))(this);
	}

	::System::Int32 PBEGIJBNKBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_PBEGIJBNKBH_OFFSET))(this);
	}

	::System::Int32 HKNGGJHLBCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_HKNGGJHLBCN_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Boolean KKNPAAMKOJJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FNHNECFPOFH_KKNPAAMKOJJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::String* ALCOOOAINAA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_ALCOOOAINAA_OFFSET))(this);
	}

	::System::Int32 FFOEOBMGNCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHNECFPOFH_FFOEOBMGNCL_OFFSET))(this);
	}
};
