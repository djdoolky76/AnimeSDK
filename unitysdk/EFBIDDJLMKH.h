#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EFBIDDJLMKH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529DF70)
#define EFBIDDJLMKH_BBJKGKAELID_OFFSET UNITYSDK_OFFSET(0x79B350)
#define EFBIDDJLMKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFBIDDJLMKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFBIDDJLMKH_MCHFDOGOBMG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define EFBIDDJLMKH_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFBIDDJLMKH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFBIDDJLMKH_TypeDefinitionIndex = 16698;

struct alignas(4) EFBIDDJLMKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBIDDJLMKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFBIDDJLMKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBIDDJLMKH_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::EFBIDDJLMKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFBIDDJLMKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFBIDDJLMKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MCHFDOGOBMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBIDDJLMKH_MCHFDOGOBMG_OFFSET))(this);
	}

	::System::Boolean BBJKGKAELID(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFBIDDJLMKH_BBJKGKAELID_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EFBIDDJLMKH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EFBIDDJLMKH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EFBIDDJLMKH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
