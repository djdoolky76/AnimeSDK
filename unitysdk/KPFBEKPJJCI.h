#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDFLNIPJABA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPFBEKPJJCI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KPFBEKPJJCI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPFBEKPJJCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB8A0)
#define KPFBEKPJJCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPFBEKPJJCI_HAIBOFKMLBD_1_OFFSET UNITYSDK_OFFSET(0x1638C980)
#define KPFBEKPJJCI_HAIBOFKMLBD_OFFSET UNITYSDK_OFFSET(0x1638C910)
#define KPFBEKPJJCI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FB8E0)
#define KPFBEKPJJCI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB890)
#define KPFBEKPJJCI___INIT_OFFSET UNITYSDK_OFFSET(0x7FB870)

inline static constexpr unsigned int KPFBEKPJJCI_TypeDefinitionIndex = 11890;

struct alignas(8) KPFBEKPJJCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPFBEKPJJCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KPFBEKPJJCI HAIBOFKMLBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPFBEKPJJCI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_HAIBOFKMLBD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KPFBEKPJJCI HAIBOFKMLBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPFBEKPJJCI CCPFNEJPEPE)
	{
		return ((::KPFBEKPJJCI(*)(::FlatBuffers::ByteBuffer*, ::KPFBEKPJJCI))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_HAIBOFKMLBD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KPFBEKPJJCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPFBEKPJJCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDFLNIPJABA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDFLNIPJABA&))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDFLNIPJABA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDFLNIPJABA&, ::System::Int32&))((::PBYTE)hIl2Cpp + KPFBEKPJJCI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
