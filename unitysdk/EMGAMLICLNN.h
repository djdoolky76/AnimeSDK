#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EMGAMLICLNN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EMGAMLICLNN_BMCPNHLHGPJ_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define EMGAMLICLNN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EMGAMLICLNN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EMGAMLICLNN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMGAMLICLNN_HIFOHEAKAKK_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define EMGAMLICLNN_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EMGAMLICLNN_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EMGAMLICLNN_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EMGAMLICLNN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EMGAMLICLNN_LKMMDLCCMFL_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EMGAMLICLNN_NGNGEILAIJN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EMGAMLICLNN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EMGAMLICLNN_TypeDefinitionIndex = 15895;

struct alignas(4) EMGAMLICLNN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMGAMLICLNN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LKMMDLCCMFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_LKMMDLCCMFL_OFFSET))(this);
	}

	::System::Int32 IJKAMPFKDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Int32 BMCPNHLHGPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_BMCPNHLHGPJ_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::EMGAMLICLNN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMGAMLICLNN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMGAMLICLNN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean HIFOHEAKAKK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EMGAMLICLNN_HIFOHEAKAKK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_HKGMPNJOBCH_OFFSET))(this);
	}

	::System::Int32 IPKLOLHGFAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_IPKLOLHGFAL_OFFSET))(this);
	}

	::System::String* NGNGEILAIJN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_NGNGEILAIJN_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGAMLICLNN_ELNBPOACCMK_OFFSET))(this);
	}
};
