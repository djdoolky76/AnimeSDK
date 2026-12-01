#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BJNAJACCGAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GMJGPDEHMNH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GMJGPDEHMNH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GMJGPDEHMNH_FGELDGLMEAH_1_OFFSET UNITYSDK_OFFSET(0x14544BF0)
#define GMJGPDEHMNH_FGELDGLMEAH_OFFSET UNITYSDK_OFFSET(0x14544B80)
#define GMJGPDEHMNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A77F0)
#define GMJGPDEHMNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMJGPDEHMNH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A77E0)
#define GMJGPDEHMNH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7830)
#define GMJGPDEHMNH___INIT_OFFSET UNITYSDK_OFFSET(0x7A77C0)

inline static constexpr unsigned int GMJGPDEHMNH_TypeDefinitionIndex = 14894;

struct alignas(8) GMJGPDEHMNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMJGPDEHMNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GMJGPDEHMNH FGELDGLMEAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMJGPDEHMNH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_FGELDGLMEAH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BJNAJACCGAM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BJNAJACCGAM&, ::System::Int32&))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BJNAJACCGAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BJNAJACCGAM&))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GMJGPDEHMNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMJGPDEHMNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GMJGPDEHMNH FGELDGLMEAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GMJGPDEHMNH CCPFNEJPEPE)
	{
		return ((::GMJGPDEHMNH(*)(::FlatBuffers::ByteBuffer*, ::GMJGPDEHMNH))((::PBYTE)hIl2Cpp + GMJGPDEHMNH_FGELDGLMEAH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
