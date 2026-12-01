#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHJBIOHMMNO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KFGLMHADLPE.h"

#define HCIELBPBFAP_EFEIEPBKDBO_OFFSET UNITYSDK_OFFSET(0x18BF7750)
#define HCIELBPBFAP_GEKJEFHHMMA_OFFSET UNITYSDK_OFFSET(0x18BF7B00)
#define HCIELBPBFAP_INLFFMJIKHP_OFFSET UNITYSDK_OFFSET(0x18BF7CB0)
#define HCIELBPBFAP_OHKNIKFJHPE_OFFSET UNITYSDK_OFFSET(0x18BF7AA0)
#define HCIELBPBFAP_OPOLHDPGEMF_OFFSET UNITYSDK_OFFSET(0x18BF7CA0)
#define HCIELBPBFAP_PGOKBFHNFCL_OFFSET UNITYSDK_OFFSET(0x18BF7A20)
#define HCIELBPBFAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BF79E0)
#define HCIELBPBFAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18BF7600)
#define HCIELBPBFAP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x18BF78D0)
#define HCIELBPBFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF75F0)

inline static constexpr unsigned int HCIELBPBFAP_TypeDefinitionIndex = 42877;

class HCIELBPBFAP : public ::System::Object
{
public:
	static ::HCIELBPBFAP** StaticGet_HCEHGMLFIBD()
	{
		return (::HCIELBPBFAP**)Il2CppClass::FromTypeDefinitionIndex(HCIELBPBFAP_TypeDefinitionIndex)->GetStaticField(0x33BE0);
	}
	::Il2CppArray<::System::Nullable_1<::System::UInt32>>* IAMJCJJMNEM; // 0x10
	::LHJBIOHMMNO BGIJAIENGCL; // 0x18
	::System::UInt32 KNIGCHHJPAJ; // 0x28
	::System::Boolean _BMKCGILJFNN_k__BackingField; // 0x2C
	::System::Byte _padding0[0x3];
	::System::UInt32 FKGOMANAPKC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIELBPBFAP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::Il2CppArray<::System::UInt32>* MDHAJHAFIGH)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + HCIELBPBFAP__CTOR_1_OFFSET))(this, MDHAJHAFIGH);
	}

	::System::Void _ctor_2(::KFGLMHADLPE& HKOLGMHAPAM)
	{
		return ((::System::Void(*)(::PVOID, ::KFGLMHADLPE&))((::PBYTE)hIl2Cpp + HCIELBPBFAP__CTOR_2_OFFSET))(this, HKOLGMHAPAM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCIELBPBFAP__CCTOR_OFFSET))();
	}

	::System::Nullable_1<::System::UInt32> PGOKBFHNFCL(::System::UInt32 KHPHKDKHALG)
	{
		return ((::System::Nullable_1<::System::UInt32>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HCIELBPBFAP_PGOKBFHNFCL_OFFSET))(this, KHPHKDKHALG);
	}

	::System::Void EFEIEPBKDBO(::LHJBIOHMMNO JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::PVOID, ::LHJBIOHMMNO))((::PBYTE)hIl2Cpp + HCIELBPBFAP_EFEIEPBKDBO_OFFSET))(this, JDOGHDMGHGL);
	}

	::System::Boolean OHKNIKFJHPE(::KFGLMHADLPE HKOLGMHAPAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::KFGLMHADLPE))((::PBYTE)hIl2Cpp + HCIELBPBFAP_OHKNIKFJHPE_OFFSET))(this, HKOLGMHAPAM);
	}

	::System::Boolean GEKJEFHHMMA(::KFGLMHADLPE HKOLGMHAPAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::KFGLMHADLPE))((::PBYTE)hIl2Cpp + HCIELBPBFAP_GEKJEFHHMMA_OFFSET))(this, HKOLGMHAPAM);
	}

	::System::Boolean OPOLHDPGEMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIELBPBFAP_OPOLHDPGEMF_OFFSET))(this);
	}

	::LHJBIOHMMNO& INLFFMJIKHP()
	{
		return ((::LHJBIOHMMNO&(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIELBPBFAP_INLFFMJIKHP_OFFSET))(this);
	}
};
