#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LCNBJGGNIEA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1825FE10)
#define LCNBJGGNIEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LCNBJGGNIEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCNBJGGNIEA_HHCBLDEAFNG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LCNBJGGNIEA_ICOGIAHLIFM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LCNBJGGNIEA_JCBLPCPGCBD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LCNBJGGNIEA_KNGLJEICDDM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LCNBJGGNIEA_MOKPLBICBNB_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define LCNBJGGNIEA_OOLNOEPFMNB_OFFSET UNITYSDK_OFFSET(0x79B560)
#define LCNBJGGNIEA_PKCEFLJCLIH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LCNBJGGNIEA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LCNBJGGNIEA_TypeDefinitionIndex = 17462;

struct alignas(4) LCNBJGGNIEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCNBJGGNIEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LCNBJGGNIEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCNBJGGNIEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JCBLPCPGCBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_JCBLPCPGCBD_OFFSET))(this);
	}

	::System::Int32 OOLNOEPFMNB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_OOLNOEPFMNB_OFFSET))(this);
	}

	::System::Boolean MOKPLBICBNB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_MOKPLBICBNB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PKCEFLJCLIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_PKCEFLJCLIH_OFFSET))(this);
	}

	::System::Int32 KNGLJEICDDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_KNGLJEICDDM_OFFSET))(this);
	}

	/*
	static ::LCNBJGGNIEA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LCNBJGGNIEA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ICOGIAHLIFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_ICOGIAHLIFM_OFFSET))(this);
	}

	::System::Int32 HHCBLDEAFNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNBJGGNIEA_HHCBLDEAFNG_OFFSET))(this);
	}
};
