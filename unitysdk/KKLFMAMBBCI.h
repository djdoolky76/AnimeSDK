#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOOFAMBFMFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKLFMAMBBCI_AIDPOIBAPDB_1_OFFSET UNITYSDK_OFFSET(0x17451F80)
#define KKLFMAMBBCI_AIDPOIBAPDB_OFFSET UNITYSDK_OFFSET(0x17451F10)
#define KKLFMAMBBCI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KKLFMAMBBCI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KKLFMAMBBCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822940)
#define KKLFMAMBBCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKLFMAMBBCI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822980)
#define KKLFMAMBBCI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822930)
#define KKLFMAMBBCI___INIT_OFFSET UNITYSDK_OFFSET(0x822910)

inline static constexpr unsigned int KKLFMAMBBCI_TypeDefinitionIndex = 12408;

struct alignas(8) KKLFMAMBBCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKLFMAMBBCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KKLFMAMBBCI AIDPOIBAPDB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKLFMAMBBCI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_AIDPOIBAPDB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOOFAMBFMFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOOFAMBFMFC&))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KKLFMAMBBCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKLFMAMBBCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KKLFMAMBBCI AIDPOIBAPDB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KKLFMAMBBCI CCPFNEJPEPE)
	{
		return ((::KKLFMAMBBCI(*)(::FlatBuffers::ByteBuffer*, ::KKLFMAMBBCI))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_AIDPOIBAPDB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MOOFAMBFMFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOOFAMBFMFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + KKLFMAMBBCI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
