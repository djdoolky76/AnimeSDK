#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHLGJMFCDJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBLOKFFHPJP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBLOKFFHPJP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBLOKFFHPJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x896480)
#define DBLOKFFHPJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBLOKFFHPJP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x896460)
#define DBLOKFFHPJP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x896470)
#define DBLOKFFHPJP_OMNKHOADFOK_1_OFFSET UNITYSDK_OFFSET(0x1CF8D950)
#define DBLOKFFHPJP_OMNKHOADFOK_OFFSET UNITYSDK_OFFSET(0x1CF8D8E0)
#define DBLOKFFHPJP___INIT_OFFSET UNITYSDK_OFFSET(0x896440)

inline static constexpr unsigned int DBLOKFFHPJP_TypeDefinitionIndex = 11522;

struct alignas(8) DBLOKFFHPJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBLOKFFHPJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AHLGJMFCDJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHLGJMFCDJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHLGJMFCDJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHLGJMFCDJF&))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DBLOKFFHPJP OMNKHOADFOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBLOKFFHPJP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_OMNKHOADFOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DBLOKFFHPJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBLOKFFHPJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DBLOKFFHPJP OMNKHOADFOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBLOKFFHPJP CCPFNEJPEPE)
	{
		return ((::DBLOKFFHPJP(*)(::FlatBuffers::ByteBuffer*, ::DBLOKFFHPJP))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_OMNKHOADFOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOKFFHPJP_ELHEGLOJKPK_OFFSET))(this);
	}
};
