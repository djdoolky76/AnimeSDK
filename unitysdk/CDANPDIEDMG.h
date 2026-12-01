#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CDANPDIEDMG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x179724A0)
#define CDANPDIEDMG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDANPDIEDMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDANPDIEDMG_GEBKAGBCMAE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CDANPDIEDMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDANPDIEDMG_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CDANPDIEDMG_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CDANPDIEDMG_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CDANPDIEDMG_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CDANPDIEDMG_LNDPDLHJPOI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CDANPDIEDMG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDANPDIEDMG_TypeDefinitionIndex = 9321;

struct alignas(4) CDANPDIEDMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDANPDIEDMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 GEBKAGBCMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_GEBKAGBCMAE_OFFSET))(this);
	}

	::System::Int32 LNDPDLHJPOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_LNDPDLHJPOI_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::CDANPDIEDMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDANPDIEDMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDANPDIEDMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDANPDIEDMG_JEPCAOIJNHG_OFFSET))(this);
	}

	/*
	static ::CDANPDIEDMG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDANPDIEDMG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDANPDIEDMG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
