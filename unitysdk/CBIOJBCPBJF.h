#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CBIOJBCPBJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19334160)
#define CBIOJBCPBJF_BOLPGHEFFHM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CBIOJBCPBJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CBIOJBCPBJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBIOJBCPBJF_HDCJANAENBI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CBIOJBCPBJF_IDJNEHACLFL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CBIOJBCPBJF_JJGIJDNNIOD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CBIOJBCPBJF_NAGBFBPNFMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CBIOJBCPBJF_PGOKCPKMNFE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CBIOJBCPBJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CBIOJBCPBJF_TypeDefinitionIndex = 12040;

struct alignas(4) CBIOJBCPBJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIOJBCPBJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BOLPGHEFFHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_BOLPGHEFFHM_OFFSET))(this);
	}

	::System::Int32 JJGIJDNNIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_JJGIJDNNIOD_OFFSET))(this);
	}

	::System::Int32 PGOKCPKMNFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_PGOKCPKMNFE_OFFSET))(this);
	}

	/*
	::CBIOJBCPBJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBIOJBCPBJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NAGBFBPNFMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_NAGBFBPNFMK_OFFSET))(this);
	}

	::System::String* IDJNEHACLFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_IDJNEHACLFL_OFFSET))(this);
	}

	/*
	static ::CBIOJBCPBJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CBIOJBCPBJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HDCJANAENBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIOJBCPBJF_HDCJANAENBI_OFFSET))(this);
	}
};
