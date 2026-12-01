#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LCNBJGGNIEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBJAEFEDKAC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBJAEFEDKAC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBJAEFEDKAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863A60)
#define DBJAEFEDKAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBJAEFEDKAC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863AA0)
#define DBJAEFEDKAC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863AB0)
#define DBJAEFEDKAC_PIIPLMLEJDK_1_OFFSET UNITYSDK_OFFSET(0x1902DE20)
#define DBJAEFEDKAC_PIIPLMLEJDK_OFFSET UNITYSDK_OFFSET(0x1902DDC0)
#define DBJAEFEDKAC___INIT_OFFSET UNITYSDK_OFFSET(0x863A40)

inline static constexpr unsigned int DBJAEFEDKAC_TypeDefinitionIndex = 10784;

struct alignas(8) DBJAEFEDKAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBJAEFEDKAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DBJAEFEDKAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBJAEFEDKAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LCNBJGGNIEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LCNBJGGNIEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DBJAEFEDKAC PIIPLMLEJDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBJAEFEDKAC CCPFNEJPEPE)
	{
		return ((::DBJAEFEDKAC(*)(::FlatBuffers::ByteBuffer*, ::DBJAEFEDKAC))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_PIIPLMLEJDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DBJAEFEDKAC PIIPLMLEJDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBJAEFEDKAC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_PIIPLMLEJDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LCNBJGGNIEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LCNBJGGNIEA&))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBJAEFEDKAC_ELHEGLOJKPK_OFFSET))(this);
	}
};
