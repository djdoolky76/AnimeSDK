#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PNOFJLNOIHH_AAGGIGNIBDJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PNOFJLNOIHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0E18F0)
#define PNOFJLNOIHH_DBGOBBBIKNH_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define PNOFJLNOIHH_DJFJMLAOEKP_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PNOFJLNOIHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PNOFJLNOIHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNOFJLNOIHH_KHHABMCOHEP_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define PNOFJLNOIHH_MCJLODNIHFH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PNOFJLNOIHH_OJBDKMMGPIK_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PNOFJLNOIHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PNOFJLNOIHH_TypeDefinitionIndex = 12214;

struct alignas(4) PNOFJLNOIHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNOFJLNOIHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MCJLODNIHFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_MCJLODNIHFH_OFFSET))(this);
	}

	/*
	static ::PNOFJLNOIHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PNOFJLNOIHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DBGOBBBIKNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_DBGOBBBIKNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PNOFJLNOIHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNOFJLNOIHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KHHABMCOHEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_KHHABMCOHEP_OFFSET))(this);
	}

	::System::Int32 OJBDKMMGPIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_OJBDKMMGPIK_OFFSET))(this);
	}

	::System::String* AAGGIGNIBDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_AAGGIGNIBDJ_OFFSET))(this);
	}

	::System::Boolean DJFJMLAOEKP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PNOFJLNOIHH_DJFJMLAOEKP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
