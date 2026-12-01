#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LECIONPMDNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEMCCONOBFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEMCCONOBFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEMCCONOBFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F210)
#define DEMCCONOBFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEMCCONOBFJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F1F0)
#define DEMCCONOBFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F200)
#define DEMCCONOBFJ_LLPLGHCGFNE_1_OFFSET UNITYSDK_OFFSET(0x1860F360)
#define DEMCCONOBFJ_LLPLGHCGFNE_OFFSET UNITYSDK_OFFSET(0x1860F2F0)
#define DEMCCONOBFJ___INIT_OFFSET UNITYSDK_OFFSET(0x84F1D0)

inline static constexpr unsigned int DEMCCONOBFJ_TypeDefinitionIndex = 10607;

struct alignas(8) DEMCCONOBFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEMCCONOBFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LECIONPMDNC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LECIONPMDNC&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DEMCCONOBFJ LLPLGHCGFNE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEMCCONOBFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_LLPLGHCGFNE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DEMCCONOBFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEMCCONOBFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LECIONPMDNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LECIONPMDNC&))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DEMCCONOBFJ LLPLGHCGFNE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEMCCONOBFJ CCPFNEJPEPE)
	{
		return ((::DEMCCONOBFJ(*)(::FlatBuffers::ByteBuffer*, ::DEMCCONOBFJ))((::PBYTE)hIl2Cpp + DEMCCONOBFJ_LLPLGHCGFNE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
