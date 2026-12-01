#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJAJCFFENDA.h"

namespace FlatBuffers { class ByteBuffer; }

#define FIKKLJNNFHO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1692F2E0)
#define FIKKLJNNFHO_BENDAMGJLFD_OFFSET UNITYSDK_OFFSET(0x79B430)
#define FIKKLJNNFHO_BFHHNPAOIPC_OFFSET UNITYSDK_OFFSET(0x79B270)
#define FIKKLJNNFHO_EEAFPENMFNA_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define FIKKLJNNFHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FIKKLJNNFHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIKKLJNNFHO_HFKFIAPKMBH_OFFSET UNITYSDK_OFFSET(0x809330)
#define FIKKLJNNFHO_OAGHHDGDNNJ_OFFSET UNITYSDK_OFFSET(0x79B560)
#define FIKKLJNNFHO_ODCLHGHKJOJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FIKKLJNNFHO_PLMCIHALOFL_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define FIKKLJNNFHO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FIKKLJNNFHO_TypeDefinitionIndex = 16058;

struct alignas(4) FIKKLJNNFHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKKLJNNFHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FIKKLJNNFHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIKKLJNNFHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean HFKFIAPKMBH(::System::Int32 NGPKCPFNILA, ::EJAJCFFENDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJAJCFFENDA&))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_HFKFIAPKMBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BFHHNPAOIPC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_BFHHNPAOIPC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ODCLHGHKJOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_ODCLHGHKJOJ_OFFSET))(this);
	}

	::System::Boolean PLMCIHALOFL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_PLMCIHALOFL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EEAFPENMFNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_EEAFPENMFNA_OFFSET))(this);
	}

	/*
	static ::FIKKLJNNFHO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FIKKLJNNFHO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OAGHHDGDNNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_OAGHHDGDNNJ_OFFSET))(this);
	}

	::System::Int32 BENDAMGJLFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKKLJNNFHO_BENDAMGJLFD_OFFSET))(this);
	}
};
