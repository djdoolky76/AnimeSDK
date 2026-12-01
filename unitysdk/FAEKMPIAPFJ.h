#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDNCPNDGIPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAEKMPIAPFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FAEKMPIAPFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FAEKMPIAPFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F490)
#define FAEKMPIAPFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAEKMPIAPFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F480)
#define FAEKMPIAPFJ_NMBHKIMAPNF_1_OFFSET UNITYSDK_OFFSET(0x17FA01C0)
#define FAEKMPIAPFJ_NMBHKIMAPNF_OFFSET UNITYSDK_OFFSET(0x17FA0080)
#define FAEKMPIAPFJ___INIT_OFFSET UNITYSDK_OFFSET(0x83F460)

inline static constexpr unsigned int FAEKMPIAPFJ_TypeDefinitionIndex = 11144;

struct alignas(8) FAEKMPIAPFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FAEKMPIAPFJ NMBHKIMAPNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FAEKMPIAPFJ CCPFNEJPEPE)
	{
		return ((::FAEKMPIAPFJ(*)(::FlatBuffers::ByteBuffer*, ::FAEKMPIAPFJ))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_NMBHKIMAPNF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDNCPNDGIPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDNCPNDGIPG&))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FAEKMPIAPFJ NMBHKIMAPNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAEKMPIAPFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_NMBHKIMAPNF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FAEKMPIAPFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAEKMPIAPFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAEKMPIAPFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
