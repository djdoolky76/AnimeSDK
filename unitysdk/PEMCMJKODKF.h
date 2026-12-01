#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PEMCMJKODKF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D91A300)
#define PEMCMJKODKF_BNCGMMCKODO_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define PEMCMJKODKF_CFNPAFEDMKH_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define PEMCMJKODKF_CMLHFABFGED_OFFSET UNITYSDK_OFFSET(0x828E70)
#define PEMCMJKODKF_FEPHLCAKJDH_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define PEMCMJKODKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PEMCMJKODKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEMCMJKODKF_IIKBBOBDKHO_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define PEMCMJKODKF_IPGDNNPFIBF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PEMCMJKODKF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PEMCMJKODKF_KPIHFAKAHAJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PEMCMJKODKF_NDFFDCPIOEP_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define PEMCMJKODKF_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PEMCMJKODKF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PEMCMJKODKF_TypeDefinitionIndex = 15022;

struct alignas(4) PEMCMJKODKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEMCMJKODKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PEMCMJKODKF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PEMCMJKODKF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PEMCMJKODKF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::UInt64 CMLHFABFGED()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_CMLHFABFGED_OFFSET))(this);
	}

	::System::Int32 CFNPAFEDMKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_CFNPAFEDMKH_OFFSET))(this);
	}

	/*
	::PEMCMJKODKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEMCMJKODKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEMCMJKODKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BNCGMMCKODO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PEMCMJKODKF_BNCGMMCKODO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NDFFDCPIOEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_NDFFDCPIOEP_OFFSET))(this);
	}

	::System::Int32 KPIHFAKAHAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_KPIHFAKAHAJ_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* IPGDNNPFIBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_IPGDNNPFIBF_OFFSET))(this);
	}

	::System::Boolean FEPHLCAKJDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_FEPHLCAKJDH_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCMJKODKF_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Boolean IIKBBOBDKHO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PEMCMJKODKF_IIKBBOBDKHO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
