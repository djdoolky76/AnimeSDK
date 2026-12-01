#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JJGMDCEDFLE_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JJGMDCEDFLE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158C1B30)
#define JJGMDCEDFLE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JJGMDCEDFLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JJGMDCEDFLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJGMDCEDFLE_IFBKMKIGADK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JJGMDCEDFLE_KCGLBFFENEN_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define JJGMDCEDFLE_KPCMCDFOLAK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JJGMDCEDFLE_MFAGPGBBDAH_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define JJGMDCEDFLE_ODCLHGHKJOJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JJGMDCEDFLE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JJGMDCEDFLE_TypeDefinitionIndex = 17656;

struct alignas(4) JJGMDCEDFLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJGMDCEDFLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ODCLHGHKJOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_ODCLHGHKJOJ_OFFSET))(this);
	}

	/*
	::JJGMDCEDFLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJGMDCEDFLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IFBKMKIGADK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_IFBKMKIGADK_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean KCGLBFFENEN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_KCGLBFFENEN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KPCMCDFOLAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_KPCMCDFOLAK_OFFSET))(this);
	}

	::System::Int32 MFAGPGBBDAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_MFAGPGBBDAH_OFFSET))(this);
	}

	/*
	static ::JJGMDCEDFLE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JJGMDCEDFLE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JJGMDCEDFLE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
