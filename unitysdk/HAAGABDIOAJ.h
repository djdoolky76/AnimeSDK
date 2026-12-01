#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEOAKJHKGML.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAAGABDIOAJ_AHOHGMMHFKK_1_OFFSET UNITYSDK_OFFSET(0x176F0DE0)
#define HAAGABDIOAJ_AHOHGMMHFKK_OFFSET UNITYSDK_OFFSET(0x176F0D70)
#define HAAGABDIOAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HAAGABDIOAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HAAGABDIOAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828910)
#define HAAGABDIOAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAAGABDIOAJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828900)
#define HAAGABDIOAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8288F0)
#define HAAGABDIOAJ___INIT_OFFSET UNITYSDK_OFFSET(0x8288D0)

inline static constexpr unsigned int HAAGABDIOAJ_TypeDefinitionIndex = 13529;

struct alignas(8) HAAGABDIOAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAAGABDIOAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HAAGABDIOAJ AHOHGMMHFKK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAAGABDIOAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_AHOHGMMHFKK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KEOAKJHKGML& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEOAKJHKGML&, ::System::Int32&))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEOAKJHKGML& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEOAKJHKGML&))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HAAGABDIOAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAAGABDIOAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HAAGABDIOAJ AHOHGMMHFKK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAAGABDIOAJ CCPFNEJPEPE)
	{
		return ((::HAAGABDIOAJ(*)(::FlatBuffers::ByteBuffer*, ::HAAGABDIOAJ))((::PBYTE)hIl2Cpp + HAAGABDIOAJ_AHOHGMMHFKK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
