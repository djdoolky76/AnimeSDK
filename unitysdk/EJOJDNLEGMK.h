#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKGPCENJEJP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HJHGJOMEBFC.h"

class EJOJDNLEGMK_JNPPDNEDOKB;
namespace System { class String; }

#define EJOJDNLEGMK_GPKBBLKFILF_OFFSET UNITYSDK_OFFSET(0x20AE2030)
#define EJOJDNLEGMK_IKKKPAKLLJM_OFFSET UNITYSDK_OFFSET(0x20AE1FE0)
#define EJOJDNLEGMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x20AE1F50)

inline static constexpr unsigned int EJOJDNLEGMK_TypeDefinitionIndex = 29880;

class EJOJDNLEGMK : public ::System::Object
{
public:
	static ::NKGPCENJEJP* StaticGet_ENBNHDGAGNA()
	{
		return (::NKGPCENJEJP*)Il2CppClass::FromTypeDefinitionIndex(EJOJDNLEGMK_TypeDefinitionIndex)->GetStaticField(0x272C0);
	}
	// static const ::System::UInt64 DCCHEDNIKNC = 0x1; // 0x0
	// static const ::System::UInt64 DKDOPEHELMA = 0x2; // 0x0
	// static const ::System::UInt64 MKGEDFJIBCF = 0x4; // 0x0
	// static const ::System::UInt64 BPPOPCCJKAM = 0x8; // 0x0
	// static const ::System::UInt64 AGNJLNKDAEE = 0xF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJOJDNLEGMK__CCTOR_OFFSET))();
	}

	static ::System::Boolean IKKKPAKLLJM(::System::UInt64 KBFKOIMIIMF, ::System::UInt64 KLOIFELPNEG)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + EJOJDNLEGMK_IKKKPAKLLJM_OFFSET))(KBFKOIMIIMF, KLOIFELPNEG);
	}

	static ::System::String* GPKBBLKFILF(::HJHGJOMEBFC FKBHGJMCPOA, ::EJOJDNLEGMK_JNPPDNEDOKB* BIEBKHMOBCN)
	{
		return ((::System::String*(*)(::HJHGJOMEBFC, ::EJOJDNLEGMK_JNPPDNEDOKB*))((::PBYTE)hIl2Cpp + EJOJDNLEGMK_GPKBBLKFILF_OFFSET))(FKBHGJMCPOA, BIEBKHMOBCN);
	}
};
