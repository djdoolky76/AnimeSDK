#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFHEDPMOJCD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLFMAEPMPIO_DCNJFMGFGPB_1_OFFSET UNITYSDK_OFFSET(0x1825AEB0)
#define KLFMAEPMPIO_DCNJFMGFGPB_OFFSET UNITYSDK_OFFSET(0x1825AE40)
#define KLFMAEPMPIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLFMAEPMPIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLFMAEPMPIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849C80)
#define KLFMAEPMPIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLFMAEPMPIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x849C70)
#define KLFMAEPMPIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849CC0)
#define KLFMAEPMPIO___INIT_OFFSET UNITYSDK_OFFSET(0x849C50)

inline static constexpr unsigned int KLFMAEPMPIO_TypeDefinitionIndex = 13744;

struct alignas(8) KLFMAEPMPIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLFMAEPMPIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BFHEDPMOJCD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFHEDPMOJCD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFHEDPMOJCD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFHEDPMOJCD&))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KLFMAEPMPIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLFMAEPMPIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KLFMAEPMPIO DCNJFMGFGPB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLFMAEPMPIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_DCNJFMGFGPB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KLFMAEPMPIO DCNJFMGFGPB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLFMAEPMPIO CCPFNEJPEPE)
	{
		return ((::KLFMAEPMPIO(*)(::FlatBuffers::ByteBuffer*, ::KLFMAEPMPIO))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_DCNJFMGFGPB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFMAEPMPIO_IGEMJOIFLJN_OFFSET))(this);
	}
};
