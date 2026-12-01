#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JBDKNCIBMFE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E0740)
#define JBDKNCIBMFE_BDJOAIBDILK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JBDKNCIBMFE_DBFOJHIGKFL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JBDKNCIBMFE_DENMNGCHONM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JBDKNCIBMFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JBDKNCIBMFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBDKNCIBMFE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JBDKNCIBMFE_TypeDefinitionIndex = 15953;

struct alignas(4) JBDKNCIBMFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDKNCIBMFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBDKNCIBMFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DBFOJHIGKFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDKNCIBMFE_DBFOJHIGKFL_OFFSET))(this);
	}

	::System::Int32 DENMNGCHONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDKNCIBMFE_DENMNGCHONM_OFFSET))(this);
	}

	::System::String* BDJOAIBDILK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDKNCIBMFE_BDJOAIBDILK_OFFSET))(this);
	}

	/*
	static ::JBDKNCIBMFE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JBDKNCIBMFE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JBDKNCIBMFE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JBDKNCIBMFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBDKNCIBMFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBDKNCIBMFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
