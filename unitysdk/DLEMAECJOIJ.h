#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNFONPFINDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLEMAECJOIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLEMAECJOIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLEMAECJOIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F580)
#define DLEMAECJOIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLEMAECJOIJ_HEGLGJBLGLM_1_OFFSET UNITYSDK_OFFSET(0x18619AB0)
#define DLEMAECJOIJ_HEGLGJBLGLM_OFFSET UNITYSDK_OFFSET(0x18619A40)
#define DLEMAECJOIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F5C0)
#define DLEMAECJOIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F5D0)
#define DLEMAECJOIJ___INIT_OFFSET UNITYSDK_OFFSET(0x84F560)

inline static constexpr unsigned int DLEMAECJOIJ_TypeDefinitionIndex = 12696;

struct alignas(8) DLEMAECJOIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLEMAECJOIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LNFONPFINDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNFONPFINDN&))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DLEMAECJOIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLEMAECJOIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLEMAECJOIJ HEGLGJBLGLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLEMAECJOIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_HEGLGJBLGLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LNFONPFINDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNFONPFINDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DLEMAECJOIJ HEGLGJBLGLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLEMAECJOIJ CCPFNEJPEPE)
	{
		return ((::DLEMAECJOIJ(*)(::FlatBuffers::ByteBuffer*, ::DLEMAECJOIJ))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_HEGLGJBLGLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMAECJOIJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
