#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MGBHCNNMMEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPNOICPKGMN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPNOICPKGMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPNOICPKGMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822350)
#define JPNOICPKGMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPNOICPKGMN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822340)
#define JPNOICPKGMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822330)
#define JPNOICPKGMN_MKAOCOPPOBO_1_OFFSET UNITYSDK_OFFSET(0x1744B950)
#define JPNOICPKGMN_MKAOCOPPOBO_OFFSET UNITYSDK_OFFSET(0x1744B8E0)
#define JPNOICPKGMN___INIT_OFFSET UNITYSDK_OFFSET(0x822310)

inline static constexpr unsigned int JPNOICPKGMN_TypeDefinitionIndex = 14452;

struct alignas(8) JPNOICPKGMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNOICPKGMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPNOICPKGMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNOICPKGMN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JPNOICPKGMN MKAOCOPPOBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPNOICPKGMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPNOICPKGMN_MKAOCOPPOBO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MGBHCNNMMEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGBHCNNMMEB&))((::PBYTE)hIl2Cpp + JPNOICPKGMN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNOICPKGMN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JPNOICPKGMN MKAOCOPPOBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPNOICPKGMN CCPFNEJPEPE)
	{
		return ((::JPNOICPKGMN(*)(::FlatBuffers::ByteBuffer*, ::JPNOICPKGMN))((::PBYTE)hIl2Cpp + JPNOICPKGMN_MKAOCOPPOBO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MGBHCNNMMEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGBHCNNMMEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPNOICPKGMN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JPNOICPKGMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPNOICPKGMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPNOICPKGMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
