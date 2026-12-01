#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CKMAHDCHKMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OJLCNBEGDNG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OJLCNBEGDNG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OJLCNBEGDNG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C680)
#define OJLCNBEGDNG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJLCNBEGDNG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C6C0)
#define OJLCNBEGDNG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C670)
#define OJLCNBEGDNG_JGPKLEACJGF_1_OFFSET UNITYSDK_OFFSET(0x1E795510)
#define OJLCNBEGDNG_JGPKLEACJGF_OFFSET UNITYSDK_OFFSET(0x1E78E220)
#define OJLCNBEGDNG___INIT_OFFSET UNITYSDK_OFFSET(0x92C650)

inline static constexpr unsigned int OJLCNBEGDNG_TypeDefinitionIndex = 16889;

struct alignas(8) OJLCNBEGDNG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJLCNBEGDNG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CKMAHDCHKMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CKMAHDCHKMM&))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OJLCNBEGDNG JGPKLEACJGF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJLCNBEGDNG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_JGPKLEACJGF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OJLCNBEGDNG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJLCNBEGDNG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OJLCNBEGDNG JGPKLEACJGF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OJLCNBEGDNG CCPFNEJPEPE)
	{
		return ((::OJLCNBEGDNG(*)(::FlatBuffers::ByteBuffer*, ::OJLCNBEGDNG))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_JGPKLEACJGF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CKMAHDCHKMM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CKMAHDCHKMM&, ::System::Int32&))((::PBYTE)hIl2Cpp + OJLCNBEGDNG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
