#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OCBJHJLOEEO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKMIGIOKAPH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKMIGIOKAPH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKMIGIOKAPH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9673C0)
#define PKMIGIOKAPH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKMIGIOKAPH_GIOCPHEJKDC_1_OFFSET UNITYSDK_OFFSET(0x1F7339E0)
#define PKMIGIOKAPH_GIOCPHEJKDC_OFFSET UNITYSDK_OFFSET(0x1F733970)
#define PKMIGIOKAPH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x9673A0)
#define PKMIGIOKAPH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x9673B0)
#define PKMIGIOKAPH___INIT_OFFSET UNITYSDK_OFFSET(0x967380)

inline static constexpr unsigned int PKMIGIOKAPH_TypeDefinitionIndex = 14050;

struct alignas(8) PKMIGIOKAPH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKMIGIOKAPH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OCBJHJLOEEO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCBJHJLOEEO&))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PKMIGIOKAPH GIOCPHEJKDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKMIGIOKAPH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_GIOCPHEJKDC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKMIGIOKAPH GIOCPHEJKDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKMIGIOKAPH CCPFNEJPEPE)
	{
		return ((::PKMIGIOKAPH(*)(::FlatBuffers::ByteBuffer*, ::PKMIGIOKAPH))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_GIOCPHEJKDC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OCBJHJLOEEO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCBJHJLOEEO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PKMIGIOKAPH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKMIGIOKAPH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKMIGIOKAPH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
