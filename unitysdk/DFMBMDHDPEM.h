#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DFMBMDHDPEM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6AE570)
#define DFMBMDHDPEM_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DFMBMDHDPEM_BPOECGMIDIK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DFMBMDHDPEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DFMBMDHDPEM_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DFMBMDHDPEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFMBMDHDPEM_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DFMBMDHDPEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DFMBMDHDPEM_TypeDefinitionIndex = 9179;

struct alignas(4) DFMBMDHDPEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFMBMDHDPEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_BDOJOIFCHAO_OFFSET))(this);
	}

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_PPLIPHAAMKD_OFFSET))(this);
	}

	/*
	::DFMBMDHDPEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFMBMDHDPEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DFMBMDHDPEM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DFMBMDHDPEM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BPOECGMIDIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_BPOECGMIDIK_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMBMDHDPEM_GCMLPAGIIPE_OFFSET))(this);
	}
};
