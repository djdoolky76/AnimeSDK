#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EFICEFLKKHL_AHPDGBGEHAF_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define EFICEFLKKHL_AIKKIAOLKPI_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define EFICEFLKKHL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFICEFLKKHL_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define EFICEFLKKHL_CAHPCDNADDC_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define EFICEFLKKHL_CBOBIOPKMEE_OFFSET UNITYSDK_OFFSET(0x8074C0)
#define EFICEFLKKHL_CJJDAFEDDOJ_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define EFICEFLKKHL_DFMOIOGDCMG_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define EFICEFLKKHL_FHALNBKPFKI_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define EFICEFLKKHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFICEFLKKHL_FKFNIGDHHEE_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define EFICEFLKKHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFICEFLKKHL_GFJHNEDEGHJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EFICEFLKKHL_GJLGJMMADLO_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define EFICEFLKKHL_IPCKLGGNKAK_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define EFICEFLKKHL_JLGEJKAMJCK_OFFSET UNITYSDK_OFFSET(0x807470)
#define EFICEFLKKHL_KBCENNKPAMP_OFFSET UNITYSDK_OFFSET(0x7A8050)
#define EFICEFLKKHL_LCDLJPMNHAH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EFICEFLKKHL_LFOCPLPFFED_OFFSET UNITYSDK_OFFSET(0x79B430)
#define EFICEFLKKHL_LPJPCBAGLJE_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define EFICEFLKKHL_NFMPJJAMJPF_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EFICEFLKKHL_OMHALGEKCPN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EFICEFLKKHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFICEFLKKHL_TypeDefinitionIndex = 17640;

struct alignas(4) EFICEFLKKHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFICEFLKKHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GFJHNEDEGHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_GFJHNEDEGHJ_OFFSET))(this);
	}

	::System::Boolean AHPDGBGEHAF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + EFICEFLKKHL_AHPDGBGEHAF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Single JLGEJKAMJCK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_JLGEJKAMJCK_OFFSET))(this);
	}

	::System::Int32 IPCKLGGNKAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_IPCKLGGNKAK_OFFSET))(this);
	}

	::System::String* CJJDAFEDDOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_CJJDAFEDDOJ_OFFSET))(this);
	}

	::System::Int32 FHALNBKPFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_FHALNBKPFKI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LFOCPLPFFED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_LFOCPLPFFED_OFFSET))(this);
	}

	::System::Int32 NFMPJJAMJPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_NFMPJJAMJPF_OFFSET))(this);
	}

	/*
	::EFICEFLKKHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFICEFLKKHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFICEFLKKHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean LPJPCBAGLJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_LPJPCBAGLJE_OFFSET))(this);
	}

	::System::Single KBCENNKPAMP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_KBCENNKPAMP_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_BOEIJLMGGOA_OFFSET))(this);
	}

	::System::Boolean CBOBIOPKMEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_CBOBIOPKMEE_OFFSET))(this);
	}

	::System::String* AIKKIAOLKPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_AIKKIAOLKPI_OFFSET))(this);
	}

	::System::String* LCDLJPMNHAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_LCDLJPMNHAH_OFFSET))(this);
	}

	::System::Int32 OMHALGEKCPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_OMHALGEKCPN_OFFSET))(this);
	}

	::System::String* FKFNIGDHHEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_FKFNIGDHHEE_OFFSET))(this);
	}

	::System::Boolean GJLGJMMADLO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_GJLGJMMADLO_OFFSET))(this);
	}

	::System::Boolean CAHPCDNADDC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + EFICEFLKKHL_CAHPCDNADDC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Single DFMOIOGDCMG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICEFLKKHL_DFMOIOGDCMG_OFFSET))(this);
	}
};
