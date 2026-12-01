#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AMOHBFBDMBE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGMMEEIKDLG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KGMMEEIKDLG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGMMEEIKDLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838E60)
#define KGMMEEIKDLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGMMEEIKDLG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838EB0)
#define KGMMEEIKDLG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838EA0)
#define KGMMEEIKDLG_IHENGPBLADG_1_OFFSET UNITYSDK_OFFSET(0x17C3E890)
#define KGMMEEIKDLG_IHENGPBLADG_OFFSET UNITYSDK_OFFSET(0x17C3E820)
#define KGMMEEIKDLG___INIT_OFFSET UNITYSDK_OFFSET(0x838E40)

inline static constexpr unsigned int KGMMEEIKDLG_TypeDefinitionIndex = 9332;

struct alignas(8) KGMMEEIKDLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGMMEEIKDLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KGMMEEIKDLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGMMEEIKDLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KGMMEEIKDLG IHENGPBLADG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGMMEEIKDLG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_IHENGPBLADG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KGMMEEIKDLG IHENGPBLADG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGMMEEIKDLG CCPFNEJPEPE)
	{
		return ((::KGMMEEIKDLG(*)(::FlatBuffers::ByteBuffer*, ::KGMMEEIKDLG))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_IHENGPBLADG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AMOHBFBDMBE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMOHBFBDMBE&))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AMOHBFBDMBE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMOHBFBDMBE&, ::System::Int32&))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMMEEIKDLG_ELHEGLOJKPK_OFFSET))(this);
	}
};
