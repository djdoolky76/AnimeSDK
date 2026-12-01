#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OEKOIPACLEA_AJKLDBFOBLN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OEKOIPACLEA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDB2C20)
#define OEKOIPACLEA_CJLMCPPPPHI_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OEKOIPACLEA_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OEKOIPACLEA_DJKMNGHELDI_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define OEKOIPACLEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OEKOIPACLEA_GDBAEPLLIGE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OEKOIPACLEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEKOIPACLEA_GPPIBLLBJIB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OEKOIPACLEA_IGHOBMMDNOF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OEKOIPACLEA_IOMCBMILBKH_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define OEKOIPACLEA_JGPBCJBDMNP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OEKOIPACLEA_JIGJKHEHCCE_OFFSET UNITYSDK_OFFSET(0x79F670)
#define OEKOIPACLEA_KGFKOLLPOBE_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OEKOIPACLEA_MGEIPICNKMP_OFFSET UNITYSDK_OFFSET(0x79B690)
#define OEKOIPACLEA_MHOEPOEMCHH_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define OEKOIPACLEA_NDFEDLCBNMG_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define OEKOIPACLEA_NHLNIHPGNOF_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define OEKOIPACLEA_OOEGCPGFNGN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OEKOIPACLEA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OEKOIPACLEA_TypeDefinitionIndex = 11340;

struct alignas(4) OEKOIPACLEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEKOIPACLEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JGPBCJBDMNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_JGPBCJBDMNP_OFFSET))(this);
	}

	::System::String* GDBAEPLLIGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_GDBAEPLLIGE_OFFSET))(this);
	}

	::System::Boolean NDFEDLCBNMG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OEKOIPACLEA_NDFEDLCBNMG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AJKLDBFOBLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_AJKLDBFOBLN_OFFSET))(this);
	}

	::System::Int32 MHOEPOEMCHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_MHOEPOEMCHH_OFFSET))(this);
	}

	::System::Int32 OOEGCPGFNGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_OOEGCPGFNGN_OFFSET))(this);
	}

	/*
	static ::OEKOIPACLEA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 KAFJKIPNAJN, ::System::Int32 CELPMIOHAFB, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OEKOIPACLEA(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OEKOIPACLEA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, KAFJKIPNAJN, CELPMIOHAFB, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IOMCBMILBKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_IOMCBMILBKH_OFFSET))(this);
	}

	::System::Int32 KGFKOLLPOBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_KGFKOLLPOBE_OFFSET))(this);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_CLBGCHNECFO_OFFSET))(this);
	}

	::System::Boolean MGEIPICNKMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_MGEIPICNKMP_OFFSET))(this);
	}

	::System::Int32 DJKMNGHELDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_DJKMNGHELDI_OFFSET))(this);
	}

	::System::String* IGHOBMMDNOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_IGHOBMMDNOF_OFFSET))(this);
	}

	/*
	::OEKOIPACLEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEKOIPACLEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEKOIPACLEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CJLMCPPPPHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_CJLMCPPPPHI_OFFSET))(this);
	}

	::System::Boolean JIGJKHEHCCE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OEKOIPACLEA_JIGJKHEHCCE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GPPIBLLBJIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKOIPACLEA_GPPIBLLBJIB_OFFSET))(this);
	}

	::System::Boolean NHLNIHPGNOF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OEKOIPACLEA_NHLNIHPGNOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
