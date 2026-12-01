#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CJMLDIJDNBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HPAKMHCGABA_BOIMMJEOPDI_1_OFFSET UNITYSDK_OFFSET(0x18234760)
#define HPAKMHCGABA_BOIMMJEOPDI_OFFSET UNITYSDK_OFFSET(0x182346F0)
#define HPAKMHCGABA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HPAKMHCGABA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HPAKMHCGABA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848D50)
#define HPAKMHCGABA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPAKMHCGABA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848DA0)
#define HPAKMHCGABA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848D90)
#define HPAKMHCGABA___INIT_OFFSET UNITYSDK_OFFSET(0x848D30)

inline static constexpr unsigned int HPAKMHCGABA_TypeDefinitionIndex = 15550;

struct alignas(8) HPAKMHCGABA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAKMHCGABA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPAKMHCGABA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAKMHCGABA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HPAKMHCGABA BOIMMJEOPDI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPAKMHCGABA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPAKMHCGABA_BOIMMJEOPDI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HPAKMHCGABA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPAKMHCGABA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPAKMHCGABA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HPAKMHCGABA BOIMMJEOPDI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HPAKMHCGABA CCPFNEJPEPE)
	{
		return ((::HPAKMHCGABA(*)(::FlatBuffers::ByteBuffer*, ::HPAKMHCGABA))((::PBYTE)hIl2Cpp + HPAKMHCGABA_BOIMMJEOPDI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAKMHCGABA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CJMLDIJDNBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJMLDIJDNBF&))((::PBYTE)hIl2Cpp + HPAKMHCGABA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CJMLDIJDNBF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJMLDIJDNBF&, ::System::Int32&))((::PBYTE)hIl2Cpp + HPAKMHCGABA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
