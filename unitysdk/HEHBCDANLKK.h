#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HEHBCDANLKK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1454A320)
#define HEHBCDANLKK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HEHBCDANLKK_CLGAHIDLLOI_OFFSET UNITYSDK_OFFSET(0x79B560)
#define HEHBCDANLKK_DADBPIOIMMM_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define HEHBCDANLKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HEHBCDANLKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEHBCDANLKK_IJGHFGPAJAJ_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define HEHBCDANLKK_LFIAMDEDAHJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HEHBCDANLKK_NKDJOEIKMAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HEHBCDANLKK_ODEOOAFIALL_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define HEHBCDANLKK_OKIEMAACFDK_OFFSET UNITYSDK_OFFSET(0x7A7CB0)
#define HEHBCDANLKK_OLCOJNCMEFN_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define HEHBCDANLKK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HEHBCDANLKK_TypeDefinitionIndex = 13704;

struct alignas(4) HEHBCDANLKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHBCDANLKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HEHBCDANLKK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HEHBCDANLKK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HEHBCDANLKK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LFIAMDEDAHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_LFIAMDEDAHJ_OFFSET))(this);
	}

	/*
	::HEHBCDANLKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEHBCDANLKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHBCDANLKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IJGHFGPAJAJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HEHBCDANLKK_IJGHFGPAJAJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CLGAHIDLLOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_CLGAHIDLLOI_OFFSET))(this);
	}

	::System::Int32 ODEOOAFIALL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_ODEOOAFIALL_OFFSET))(this);
	}

	::System::Boolean OLCOJNCMEFN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HEHBCDANLKK_OLCOJNCMEFN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OKIEMAACFDK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HEHBCDANLKK_OKIEMAACFDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DADBPIOIMMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_DADBPIOIMMM_OFFSET))(this);
	}

	::System::String* NKDJOEIKMAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBCDANLKK_NKDJOEIKMAG_OFFSET))(this);
	}
};
