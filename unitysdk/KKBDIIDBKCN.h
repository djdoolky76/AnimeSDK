#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EKEGJCOJPBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKBDIIDBKCN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KKBDIIDBKCN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KKBDIIDBKCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838F70)
#define KKBDIIDBKCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKBDIIDBKCN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838F60)
#define KKBDIIDBKCN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838F50)
#define KKBDIIDBKCN_JKGACGOCMEN_1_OFFSET UNITYSDK_OFFSET(0x17C41A00)
#define KKBDIIDBKCN_JKGACGOCMEN_OFFSET UNITYSDK_OFFSET(0x17C418C0)
#define KKBDIIDBKCN___INIT_OFFSET UNITYSDK_OFFSET(0x838F30)

inline static constexpr unsigned int KKBDIIDBKCN_TypeDefinitionIndex = 12247;

struct alignas(8) KKBDIIDBKCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKBDIIDBKCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KKBDIIDBKCN JKGACGOCMEN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KKBDIIDBKCN CCPFNEJPEPE)
	{
		return ((::KKBDIIDBKCN(*)(::FlatBuffers::ByteBuffer*, ::KKBDIIDBKCN))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_JKGACGOCMEN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EKEGJCOJPBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKEGJCOJPBD&))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KKBDIIDBKCN JKGACGOCMEN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKBDIIDBKCN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_JKGACGOCMEN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EKEGJCOJPBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKEGJCOJPBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KKBDIIDBKCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKBDIIDBKCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKBDIIDBKCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
