#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JFEOCHLIPIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNAACMCPAJF_EJKOGPLOHIC_1_OFFSET UNITYSDK_OFFSET(0x176EEE40)
#define GNAACMCPAJF_EJKOGPLOHIC_OFFSET UNITYSDK_OFFSET(0x1A6D8930)
#define GNAACMCPAJF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNAACMCPAJF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNAACMCPAJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define GNAACMCPAJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNAACMCPAJF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828730)
#define GNAACMCPAJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GNAACMCPAJF_TypeDefinitionIndex = 9648;

struct alignas(8) GNAACMCPAJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAACMCPAJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNAACMCPAJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GNAACMCPAJF EJKOGPLOHIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNAACMCPAJF CCPFNEJPEPE)
	{
		return ((::GNAACMCPAJF(*)(::FlatBuffers::ByteBuffer*, ::GNAACMCPAJF))((::PBYTE)hIl2Cpp + GNAACMCPAJF_EJKOGPLOHIC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAACMCPAJF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::JFEOCHLIPIH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::JFEOCHLIPIH&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNAACMCPAJF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JFEOCHLIPIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JFEOCHLIPIH&))((::PBYTE)hIl2Cpp + GNAACMCPAJF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GNAACMCPAJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNAACMCPAJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNAACMCPAJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNAACMCPAJF EJKOGPLOHIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNAACMCPAJF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNAACMCPAJF_EJKOGPLOHIC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
