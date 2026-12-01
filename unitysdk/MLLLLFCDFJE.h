#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MLLLLFCDFJE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8FFDB0)
#define MLLLLFCDFJE_BHKKHEOFIJI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MLLLLFCDFJE_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MLLLLFCDFJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLLLLFCDFJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLLLLFCDFJE_KCICDIGEIGL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MLLLLFCDFJE_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MLLLLFCDFJE_NKEJGLKOCIH_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MLLLLFCDFJE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLLLLFCDFJE_TypeDefinitionIndex = 17497;

struct alignas(4) MLLLLFCDFJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLLLFCDFJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MLLLLFCDFJE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MLLLLFCDFJE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::MLLLLFCDFJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLLLLFCDFJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Boolean NKEJGLKOCIH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_NKEJGLKOCIH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::String* BHKKHEOFIJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_BHKKHEOFIJI_OFFSET))(this);
	}

	::System::Int32 KCICDIGEIGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLLLFCDFJE_KCICDIGEIGL_OFFSET))(this);
	}
};
