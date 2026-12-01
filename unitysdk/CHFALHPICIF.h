#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DFMBMDHDPEM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHFALHPICIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CHFALHPICIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CHFALHPICIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814B90)
#define CHFALHPICIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHFALHPICIF_HEPNHGDLKAM_1_OFFSET UNITYSDK_OFFSET(0x16CEF5F0)
#define CHFALHPICIF_HEPNHGDLKAM_OFFSET UNITYSDK_OFFSET(0x16CEF590)
#define CHFALHPICIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814BD0)
#define CHFALHPICIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814BE0)
#define CHFALHPICIF___INIT_OFFSET UNITYSDK_OFFSET(0x814B70)

inline static constexpr unsigned int CHFALHPICIF_TypeDefinitionIndex = 13748;

struct alignas(8) CHFALHPICIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFALHPICIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFALHPICIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CHFALHPICIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHFALHPICIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFALHPICIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFALHPICIF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DFMBMDHDPEM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFMBMDHDPEM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CHFALHPICIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFALHPICIF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CHFALHPICIF HEPNHGDLKAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CHFALHPICIF CCPFNEJPEPE)
	{
		return ((::CHFALHPICIF(*)(::FlatBuffers::ByteBuffer*, ::CHFALHPICIF))((::PBYTE)hIl2Cpp + CHFALHPICIF_HEPNHGDLKAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DFMBMDHDPEM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFMBMDHDPEM&))((::PBYTE)hIl2Cpp + CHFALHPICIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CHFALHPICIF HEPNHGDLKAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHFALHPICIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFALHPICIF_HEPNHGDLKAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
