#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CGMMPCMECEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANPJIENLIKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANPJIENLIKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANPJIENLIKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813E70)
#define ANPJIENLIKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANPJIENLIKM_GOGHLJIHMEE_1_OFFSET UNITYSDK_OFFSET(0x16CD99B0)
#define ANPJIENLIKM_GOGHLJIHMEE_OFFSET UNITYSDK_OFFSET(0x16CD96F0)
#define ANPJIENLIKM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x813EB0)
#define ANPJIENLIKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813EC0)
#define ANPJIENLIKM___INIT_OFFSET UNITYSDK_OFFSET(0x813E50)

inline static constexpr unsigned int ANPJIENLIKM_TypeDefinitionIndex = 14205;

struct alignas(8) ANPJIENLIKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPJIENLIKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANPJIENLIKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ANPJIENLIKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANPJIENLIKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANPJIENLIKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANPJIENLIKM GOGHLJIHMEE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANPJIENLIKM CCPFNEJPEPE)
	{
		return ((::ANPJIENLIKM(*)(::FlatBuffers::ByteBuffer*, ::ANPJIENLIKM))((::PBYTE)hIl2Cpp + ANPJIENLIKM_GOGHLJIHMEE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CGMMPCMECEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CGMMPCMECEB&))((::PBYTE)hIl2Cpp + ANPJIENLIKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CGMMPCMECEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CGMMPCMECEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANPJIENLIKM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPJIENLIKM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ANPJIENLIKM GOGHLJIHMEE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANPJIENLIKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANPJIENLIKM_GOGHLJIHMEE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPJIENLIKM_ELHEGLOJKPK_OFFSET))(this);
	}
};
