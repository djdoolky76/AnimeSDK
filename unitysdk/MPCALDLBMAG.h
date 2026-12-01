#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEFPOCLBJKH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPCALDLBMAG_BMNGEKOMJMO_1_OFFSET UNITYSDK_OFFSET(0x1D248C50)
#define MPCALDLBMAG_BMNGEKOMJMO_OFFSET UNITYSDK_OFFSET(0x1D248BE0)
#define MPCALDLBMAG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MPCALDLBMAG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MPCALDLBMAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899350)
#define MPCALDLBMAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPCALDLBMAG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899390)
#define MPCALDLBMAG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899340)
#define MPCALDLBMAG___INIT_OFFSET UNITYSDK_OFFSET(0x899320)

inline static constexpr unsigned int MPCALDLBMAG_TypeDefinitionIndex = 12637;

struct alignas(8) MPCALDLBMAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCALDLBMAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPCALDLBMAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MPCALDLBMAG BMNGEKOMJMO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPCALDLBMAG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPCALDLBMAG_BMNGEKOMJMO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEFPOCLBJKH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEFPOCLBJKH&))((::PBYTE)hIl2Cpp + MPCALDLBMAG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCALDLBMAG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MPCALDLBMAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPCALDLBMAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPCALDLBMAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MPCALDLBMAG BMNGEKOMJMO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MPCALDLBMAG CCPFNEJPEPE)
	{
		return ((::MPCALDLBMAG(*)(::FlatBuffers::ByteBuffer*, ::MPCALDLBMAG))((::PBYTE)hIl2Cpp + MPCALDLBMAG_BMNGEKOMJMO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEFPOCLBJKH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEFPOCLBJKH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MPCALDLBMAG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCALDLBMAG_ELHEGLOJKPK_OFFSET))(this);
	}
};
