#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/ELevelNodeState.h"
#include "unitysdk/System/Object.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace System { class String; }

#define COJFHKCJKFC_AOHINAGCHLG_OFFSET UNITYSDK_OFFSET(0x13979F40)
#define COJFHKCJKFC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1397A190)
#define COJFHKCJKFC_BODOJJAINNP_OFFSET UNITYSDK_OFFSET(0x13979F60)
#define COJFHKCJKFC_FGCNCIBDHEE_OFFSET UNITYSDK_OFFSET(0x13979F30)
#define COJFHKCJKFC_GGIBEKPMGBI_OFFSET UNITYSDK_OFFSET(0x13979F50)
#define COJFHKCJKFC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13924F80)
#define COJFHKCJKFC_IDMMKELKKFA_OFFSET UNITYSDK_OFFSET(0x1397A1D0)
#define COJFHKCJKFC_KJPEAPIMIBE_OFFSET UNITYSDK_OFFSET(0x13979F20)
#define COJFHKCJKFC_LFFBOKOPAJL_OFFSET UNITYSDK_OFFSET(0x1397A150)
#define COJFHKCJKFC_MFLNAMEFLGB_OFFSET UNITYSDK_OFFSET(0x1397A080)
#define COJFHKCJKFC_ODKECMCHNID_OFFSET UNITYSDK_OFFSET(0x1397A100)
#define COJFHKCJKFC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13979FA0)
#define COJFHKCJKFC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1397A0F0)
#define COJFHKCJKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1397A010)

inline static constexpr unsigned int COJFHKCJKFC_TypeDefinitionIndex = 40349;

class COJFHKCJKFC : public ::System::Object
{
public:
	::KOGFHPBHJLL* ELLAILGBMJP; // 0x10
	::System::Boolean _ACCBPKDHLAK_k__BackingField; // 0x18
	::System::Boolean _PLHAGAJMJHD_k__BackingField; // 0x19
	::System::Boolean _FGAAEJPKELJ_k__BackingField; // 0x1A
	::System::Byte _padding0[0x1];
	::Share::ELevelNodeState HOGBGHHADNN; // 0x1C

	::System::Void _ctor(::KOGFHPBHJLL* BJLGLICNOEO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + COJFHKCJKFC__CTOR_OFFSET))(this, BJLGLICNOEO);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC__CTOR_1_OFFSET))(this);
	}

	::System::Boolean KJPEAPIMIBE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_KJPEAPIMIBE_OFFSET))(this);
	}

	::System::Boolean FGCNCIBDHEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_FGCNCIBDHEE_OFFSET))(this);
	}

	::System::Boolean AOHINAGCHLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_AOHINAGCHLG_OFFSET))(this);
	}

	::System::Void GGIBEKPMGBI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COJFHKCJKFC_GGIBEKPMGBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BODOJJAINNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_BODOJJAINNP_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_TOSTRING_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + COJFHKCJKFC_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void ODKECMCHNID(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + COJFHKCJKFC_ODKECMCHNID_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void LFFBOKOPAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_LFFBOKOPAJL_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_BAFJFFOCDAC_OFFSET))(this);
	}

	::KOGFHPBHJLL* IDMMKELKKFA()
	{
		return ((::KOGFHPBHJLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJFHKCJKFC_IDMMKELKKFA_OFFSET))(this);
	}

	::System::Void MFLNAMEFLGB(::KOGFHPBHJLL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + COJFHKCJKFC_MFLNAMEFLGB_OFFSET))(this, HNKPIJBBEMN);
	}
};
