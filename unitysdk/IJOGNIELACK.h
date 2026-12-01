#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGLKMBLGENB.h"
#include "unitysdk/NJGNNMMBNBK.h"
#include "unitysdk/System/Object.h"

class NKANHBAFFPA;
namespace System::IO { class MemoryStream; }

#define IJOGNIELACK_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x13C780A0)
#define IJOGNIELACK_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x13C77FE0)
#define IJOGNIELACK_KEILJAGOGCB_OFFSET UNITYSDK_OFFSET(0x13C78130)
#define IJOGNIELACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C77F30)

inline static constexpr unsigned int IJOGNIELACK_TypeDefinitionIndex = 42551;

class IJOGNIELACK : public ::System::Object
{
public:
	::System::IO::MemoryStream* AHFAKHEAKAH; // 0x10
	::KGLKMBLGENB CHCCCEBNJOJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJOGNIELACK__CTOR_OFFSET))(this);
	}

	::System::IO::MemoryStream* EANAOEFODOE(::NKANHBAFFPA* KLLCKNNPCLF)
	{
		return ((::System::IO::MemoryStream*(*)(::PVOID, ::NKANHBAFFPA*))((::PBYTE)hIl2Cpp + IJOGNIELACK_EANAOEFODOE_OFFSET))(this, KLLCKNNPCLF);
	}

	static ::NJGNNMMBNBK CIKBBIICOLN(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 FEFLDILBLMD, ::System::Int32 FPKAHLPGPBG, ::KGLKMBLGENB JGMOMFBFDHH, ::NKANHBAFFPA* KLLCKNNPCLF)
	{
		return ((::NJGNNMMBNBK(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::KGLKMBLGENB, ::NKANHBAFFPA*))((::PBYTE)hIl2Cpp + IJOGNIELACK_CIKBBIICOLN_OFFSET))(EBKGGGDEHMD, FEFLDILBLMD, FPKAHLPGPBG, JGMOMFBFDHH, KLLCKNNPCLF);
	}

	::System::Void KEILJAGOGCB(::KGLKMBLGENB JGMOMFBFDHH)
	{
		return ((::System::Void(*)(::PVOID, ::KGLKMBLGENB))((::PBYTE)hIl2Cpp + IJOGNIELACK_KEILJAGOGCB_OFFSET))(this, JGMOMFBFDHH);
	}
};
