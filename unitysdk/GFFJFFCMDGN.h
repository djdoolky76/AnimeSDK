#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GFFJFFCMDGN_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1C632560)
#define GFFJFFCMDGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C632510)
#define GFFJFFCMDGN__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int GFFJFFCMDGN_TypeDefinitionIndex = 78130;

struct alignas(8) GFFJFFCMDGN
{
	static ::GFFJFFCMDGN* StaticGet_HCEHGMLFIBD()
	{
		return (::GFFJFFCMDGN*)Il2CppClass::FromTypeDefinitionIndex(GFFJFFCMDGN_TypeDefinitionIndex)->GetStaticField(0x3D520);
	}
	::NDBGKBBPBHK LBLJJOLNODN; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* IMFEKFKKBLL; // 0x18

	::System::Void _ctor(::NDBGKBBPBHK JDNCPNEKEGN, ::System::String* IMFEKFKKBLL)
	{
		return ((::System::Void(*)(::PVOID, ::NDBGKBBPBHK, ::System::String*))((::PBYTE)hIl2Cpp + GFFJFFCMDGN__CTOR_OFFSET))(this, JDNCPNEKEGN, IMFEKFKKBLL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFFJFFCMDGN__CCTOR_OFFSET))();
	}

	/*
	static ::GFFJFFCMDGN BGMKLALLGEO(::NDBGKBBPBHK LBLJJOLNODN)
	{
		return ((::GFFJFFCMDGN(*)(::NDBGKBBPBHK))((::PBYTE)hIl2Cpp + GFFJFFCMDGN_BGMKLALLGEO_OFFSET))(LBLJJOLNODN);
	}
	*/
};
