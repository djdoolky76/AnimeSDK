#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMOLPJAMMEF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBHOJGJDFKJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBHOJGJDFKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBHOJGJDFKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79FAE0)
#define IBHOJGJDFKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBHOJGJDFKJ_HJNEBCDMCOM_1_OFFSET UNITYSDK_OFFSET(0x141D57B0)
#define IBHOJGJDFKJ_HJNEBCDMCOM_OFFSET UNITYSDK_OFFSET(0x141D5610)
#define IBHOJGJDFKJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79FB20)
#define IBHOJGJDFKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79FB30)
#define IBHOJGJDFKJ___INIT_OFFSET UNITYSDK_OFFSET(0x79FAC0)

inline static constexpr unsigned int IBHOJGJDFKJ_TypeDefinitionIndex = 11242;

struct alignas(8) IBHOJGJDFKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBHOJGJDFKJ HJNEBCDMCOM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBHOJGJDFKJ CCPFNEJPEPE)
	{
		return ((::IBHOJGJDFKJ(*)(::FlatBuffers::ByteBuffer*, ::IBHOJGJDFKJ))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_HJNEBCDMCOM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMOLPJAMMEF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMOLPJAMMEF&))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IBHOJGJDFKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBHOJGJDFKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IBHOJGJDFKJ HJNEBCDMCOM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBHOJGJDFKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_HJNEBCDMCOM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FMOLPJAMMEF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMOLPJAMMEF&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHOJGJDFKJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
