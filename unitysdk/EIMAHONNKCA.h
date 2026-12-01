#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JPCGMBOIABM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIMAHONNKCA_BDIFNNIDCNN_1_OFFSET UNITYSDK_OFFSET(0x16D0F5A0)
#define EIMAHONNKCA_BDIFNNIDCNN_OFFSET UNITYSDK_OFFSET(0x16D0F530)
#define EIMAHONNKCA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIMAHONNKCA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIMAHONNKCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815780)
#define EIMAHONNKCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIMAHONNKCA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8157C0)
#define EIMAHONNKCA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815770)
#define EIMAHONNKCA___INIT_OFFSET UNITYSDK_OFFSET(0x815750)

inline static constexpr unsigned int EIMAHONNKCA_TypeDefinitionIndex = 11998;

struct alignas(8) EIMAHONNKCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMAHONNKCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIMAHONNKCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMAHONNKCA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EIMAHONNKCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIMAHONNKCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIMAHONNKCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EIMAHONNKCA BDIFNNIDCNN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIMAHONNKCA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIMAHONNKCA_BDIFNNIDCNN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JPCGMBOIABM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JPCGMBOIABM&))((::PBYTE)hIl2Cpp + EIMAHONNKCA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMAHONNKCA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EIMAHONNKCA BDIFNNIDCNN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIMAHONNKCA CCPFNEJPEPE)
	{
		return ((::EIMAHONNKCA(*)(::FlatBuffers::ByteBuffer*, ::EIMAHONNKCA))((::PBYTE)hIl2Cpp + EIMAHONNKCA_BDIFNNIDCNN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JPCGMBOIABM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JPCGMBOIABM&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIMAHONNKCA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
