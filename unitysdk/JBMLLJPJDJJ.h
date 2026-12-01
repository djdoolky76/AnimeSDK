#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JBMLLJPJDJJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E0EA0)
#define JBMLLJPJDJJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JBMLLJPJDJJ_BIDMPEHHGOL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JBMLLJPJDJJ_DENKMOLMFLH_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define JBMLLJPJDJJ_EICNIBFJENB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JBMLLJPJDJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JBMLLJPJDJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBMLLJPJDJJ_IJAJDDHNNAK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JBMLLJPJDJJ_JMHBOKCLKPN_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define JBMLLJPJDJJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JBMLLJPJDJJ_TypeDefinitionIndex = 12533;

struct alignas(4) JBMLLJPJDJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::JBMLLJPJDJJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JBMLLJPJDJJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BIDMPEHHGOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_BIDMPEHHGOL_OFFSET))(this);
	}

	::System::Int32 DENKMOLMFLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_DENKMOLMFLH_OFFSET))(this);
	}

	::System::String* IJAJDDHNNAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_IJAJDDHNNAK_OFFSET))(this);
	}

	/*
	::JBMLLJPJDJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBMLLJPJDJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JMHBOKCLKPN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_JMHBOKCLKPN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EICNIBFJENB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMLLJPJDJJ_EICNIBFJENB_OFFSET))(this);
	}
};
