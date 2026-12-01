#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KCPPAICJHLD_AJGAJFKOLDC_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define KCPPAICJHLD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C3C870)
#define KCPPAICJHLD_EONDOBINJGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KCPPAICJHLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KCPPAICJHLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCPPAICJHLD_OOIJLDKBHEC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define KCPPAICJHLD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KCPPAICJHLD_TypeDefinitionIndex = 10983;

struct alignas(4) KCPPAICJHLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPPAICJHLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCPPAICJHLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOIJLDKBHEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPPAICJHLD_OOIJLDKBHEC_OFFSET))(this);
	}

	::System::Int32 EONDOBINJGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPPAICJHLD_EONDOBINJGH_OFFSET))(this);
	}

	/*
	static ::KCPPAICJHLD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KCPPAICJHLD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KCPPAICJHLD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KCPPAICJHLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCPPAICJHLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCPPAICJHLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean AJGAJFKOLDC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KCPPAICJHLD_AJGAJFKOLDC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
