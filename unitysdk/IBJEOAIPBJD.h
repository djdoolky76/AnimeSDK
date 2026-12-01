#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMGBAAHBMN.h"
#include "unitysdk/JEDCJMPLKLI.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IBJEOAIPBJD_CHKDFEEGBDB_OFFSET UNITYSDK_OFFSET(0x158AFFD0)
#define IBJEOAIPBJD__CTOR_OFFSET UNITYSDK_OFFSET(0x158AFFC0)

inline static constexpr unsigned int IBJEOAIPBJD_TypeDefinitionIndex = 11790;

class IBJEOAIPBJD : public ::KOMGBAAHBMN
{
public:
	::System::String* _CHPPFIJCCGN_k__BackingField; // 0xE0
	::System::Int32 _PCOFIKDDECJ_k__BackingField; // 0xE8
	::System::Int32 _HPBCBFDHGIL_k__BackingField; // 0xEC

	::System::Void _ctor(::JEDCJMPLKLI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEDCJMPLKLI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IBJEOAIPBJD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CHKDFEEGBDB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJEOAIPBJD_CHKDFEEGBDB_OFFSET))(this);
	}
};
