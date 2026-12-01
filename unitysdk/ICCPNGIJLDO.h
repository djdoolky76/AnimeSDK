#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ICCPNGIJLDO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188FF3F0)
#define ICCPNGIJLDO_BFJMGPFLABJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ICCPNGIJLDO_DPLOPCDDIDI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ICCPNGIJLDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ICCPNGIJLDO_GEIGHCCEHLG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ICCPNGIJLDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICCPNGIJLDO_JECDGFOKOAN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ICCPNGIJLDO_KBDDPKFFEBM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ICCPNGIJLDO_KLNLFBOABOF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ICCPNGIJLDO_PLOOOAKJPDG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ICCPNGIJLDO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ICCPNGIJLDO_TypeDefinitionIndex = 17339;

struct alignas(4) ICCPNGIJLDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICCPNGIJLDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KLNLFBOABOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_KLNLFBOABOF_OFFSET))(this);
	}

	/*
	::ICCPNGIJLDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICCPNGIJLDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KBDDPKFFEBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_KBDDPKFFEBM_OFFSET))(this);
	}

	::System::Int32 BFJMGPFLABJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_BFJMGPFLABJ_OFFSET))(this);
	}

	::System::Int32 DPLOPCDDIDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_DPLOPCDDIDI_OFFSET))(this);
	}

	/*
	static ::ICCPNGIJLDO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 IBKOOPDHFHI, ::System::Int32 KEMPMLLAHKG, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ICCPNGIJLDO(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, IBKOOPDHFHI, KEMPMLLAHKG, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GEIGHCCEHLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_GEIGHCCEHLG_OFFSET))(this);
	}

	::System::Int32 JECDGFOKOAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_JECDGFOKOAN_OFFSET))(this);
	}

	::System::Int32 PLOOOAKJPDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCPNGIJLDO_PLOOOAKJPDG_OFFSET))(this);
	}
};
