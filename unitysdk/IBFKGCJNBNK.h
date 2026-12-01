#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNPDFAMOGHB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBFKGCJNBNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBFKGCJNBNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBFKGCJNBNK_EPFALCCNIFA_1_OFFSET UNITYSDK_OFFSET(0x182388E0)
#define IBFKGCJNBNK_EPFALCCNIFA_OFFSET UNITYSDK_OFFSET(0x18238870)
#define IBFKGCJNBNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848E30)
#define IBFKGCJNBNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBFKGCJNBNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848E10)
#define IBFKGCJNBNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848E20)
#define IBFKGCJNBNK___INIT_OFFSET UNITYSDK_OFFSET(0x848DF0)

inline static constexpr unsigned int IBFKGCJNBNK_TypeDefinitionIndex = 10899;

struct alignas(8) IBFKGCJNBNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBFKGCJNBNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LNPDFAMOGHB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNPDFAMOGHB&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IBFKGCJNBNK EPFALCCNIFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBFKGCJNBNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_EPFALCCNIFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IBFKGCJNBNK EPFALCCNIFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBFKGCJNBNK CCPFNEJPEPE)
	{
		return ((::IBFKGCJNBNK(*)(::FlatBuffers::ByteBuffer*, ::IBFKGCJNBNK))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_EPFALCCNIFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LNPDFAMOGHB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNPDFAMOGHB&))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IBFKGCJNBNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBFKGCJNBNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBFKGCJNBNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
