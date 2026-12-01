#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAGKOCJBDOC.h"
#include "unitysdk/System/ValueType.h"

#define IJGFEHKEGDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x85F5E0)
#define IJGFEHKEGDL_HLINFOMBMIK_OFFSET UNITYSDK_OFFSET(0x85F640)
#define IJGFEHKEGDL_JGFHGBNOAFP_OFFSET UNITYSDK_OFFSET(0x85F6A0)
#define IJGFEHKEGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x85F470)

inline static constexpr unsigned int IJGFEHKEGDL_TypeDefinitionIndex = 41007;

struct alignas(4) IJGFEHKEGDL
{
	::System::UInt32 GOIDAALHCGF; // 0x10
	::System::Byte _padding0[0x4];
	::EAGKOCJBDOC LENJJFFAENN; // 0x18
	::EAGKOCJBDOC LNDCJOCKEMB; // 0x30
	::EAGKOCJBDOC HGPPBHENKGJ; // 0x48

	::System::Void _ctor(::EAGKOCJBDOC OCNHADAKDNK, ::EAGKOCJBDOC GEEHJMFNLNM, ::EAGKOCJBDOC NGOCPLDGJMF)
	{
		return ((::System::Void(*)(::PVOID, ::EAGKOCJBDOC, ::EAGKOCJBDOC, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + IJGFEHKEGDL__CTOR_OFFSET))(this, OCNHADAKDNK, GEEHJMFNLNM, NGOCPLDGJMF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGFEHKEGDL_DISPOSE_OFFSET))(this);
	}

	::System::Boolean HLINFOMBMIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGFEHKEGDL_HLINFOMBMIK_OFFSET))(this);
	}

	::System::Void JGFHGBNOAFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IJGFEHKEGDL_JGFHGBNOAFP_OFFSET))(this, HNKPIJBBEMN);
	}
};
