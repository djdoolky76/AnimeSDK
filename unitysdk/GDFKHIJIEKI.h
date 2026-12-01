#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PNPJLCEHANJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDFKHIJIEKI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDFKHIJIEKI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDFKHIJIEKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826CA0)
#define GDFKHIJIEKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDFKHIJIEKI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x826CF0)
#define GDFKHIJIEKI_IFKLHJLOLKG_1_OFFSET UNITYSDK_OFFSET(0x17506530)
#define GDFKHIJIEKI_IFKLHJLOLKG_OFFSET UNITYSDK_OFFSET(0x175064C0)
#define GDFKHIJIEKI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826CE0)
#define GDFKHIJIEKI___INIT_OFFSET UNITYSDK_OFFSET(0x826C80)

inline static constexpr unsigned int GDFKHIJIEKI_TypeDefinitionIndex = 12413;

struct alignas(8) GDFKHIJIEKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDFKHIJIEKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PNPJLCEHANJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNPJLCEHANJ&))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GDFKHIJIEKI IFKLHJLOLKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDFKHIJIEKI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_IFKLHJLOLKG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GDFKHIJIEKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDFKHIJIEKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDFKHIJIEKI IFKLHJLOLKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDFKHIJIEKI CCPFNEJPEPE)
	{
		return ((::GDFKHIJIEKI(*)(::FlatBuffers::ByteBuffer*, ::GDFKHIJIEKI))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_IFKLHJLOLKG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PNPJLCEHANJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNPJLCEHANJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFKHIJIEKI_ELHEGLOJKPK_OFFSET))(this);
	}
};
