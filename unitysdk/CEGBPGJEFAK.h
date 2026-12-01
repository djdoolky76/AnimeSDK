#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DMLEKHHMNBL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CEGBPGJEFAK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CEGBPGJEFAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CEGBPGJEFAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824FB0)
#define CEGBPGJEFAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEGBPGJEFAK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x824FA0)
#define CEGBPGJEFAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824F90)
#define CEGBPGJEFAK_OBBCENKNJNP_1_OFFSET UNITYSDK_OFFSET(0x174DE9D0)
#define CEGBPGJEFAK_OBBCENKNJNP_OFFSET UNITYSDK_OFFSET(0x174DE730)
#define CEGBPGJEFAK___INIT_OFFSET UNITYSDK_OFFSET(0x824F70)

inline static constexpr unsigned int CEGBPGJEFAK_TypeDefinitionIndex = 16766;

struct alignas(8) CEGBPGJEFAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGBPGJEFAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CEGBPGJEFAK OBBCENKNJNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CEGBPGJEFAK CCPFNEJPEPE)
	{
		return ((::CEGBPGJEFAK(*)(::FlatBuffers::ByteBuffer*, ::CEGBPGJEFAK))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_OBBCENKNJNP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::UInt32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::UInt32 GJAIDBBKNBF, ::DMLEKHHMNBL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::DMLEKHHMNBL&, ::System::Int32&))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DMLEKHHMNBL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMLEKHHMNBL&))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CEGBPGJEFAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEGBPGJEFAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CEGBPGJEFAK OBBCENKNJNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEGBPGJEFAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGBPGJEFAK_OBBCENKNJNP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
