#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HBNLAAAOFLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGLLODOMDJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GGLLODOMDJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGLLODOMDJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C620)
#define GGLLODOMDJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGLLODOMDJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C610)
#define GGLLODOMDJE_OMKKOFEGNBJ_1_OFFSET UNITYSDK_OFFSET(0x177FD8D0)
#define GGLLODOMDJE_OMKKOFEGNBJ_OFFSET UNITYSDK_OFFSET(0x177FD830)
#define GGLLODOMDJE___INIT_OFFSET UNITYSDK_OFFSET(0x82C5F0)

inline static constexpr unsigned int GGLLODOMDJE_TypeDefinitionIndex = 15448;

struct alignas(8) GGLLODOMDJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLLODOMDJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLLODOMDJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HBNLAAAOFLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBNLAAAOFLK&))((::PBYTE)hIl2Cpp + GGLLODOMDJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLLODOMDJE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GGLLODOMDJE OMKKOFEGNBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGLLODOMDJE CCPFNEJPEPE)
	{
		return ((::GGLLODOMDJE(*)(::FlatBuffers::ByteBuffer*, ::GGLLODOMDJE))((::PBYTE)hIl2Cpp + GGLLODOMDJE_OMKKOFEGNBJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GGLLODOMDJE OMKKOFEGNBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGLLODOMDJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLLODOMDJE_OMKKOFEGNBJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLLODOMDJE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GGLLODOMDJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGLLODOMDJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLLODOMDJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
