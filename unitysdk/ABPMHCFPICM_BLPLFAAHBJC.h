#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/System/Object.h"

class LCNOKPIKJGM;
namespace System { template <typename T> class Action_1; }

#define ABPMHCFPICM_BLPLFAAHBJC_PBKHNHCJMLA_OFFSET UNITYSDK_OFFSET(0x1991D100)
#define ABPMHCFPICM_BLPLFAAHBJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1991D0F0)

inline static constexpr unsigned int ABPMHCFPICM_BLPLFAAHBJC_TypeDefinitionIndex = 48967;

class ABPMHCFPICM_BLPLFAAHBJC : public ::System::Object
{
public:
	::HAGOEGAEGEK GLOKBHBFPLB; // 0x10
	::System::Action_1<::LCNOKPIKJGM*>* GPAJAICKOJK; // 0x20
	::System::Int32 GLJBIIFIEBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_BLPLFAAHBJC__CTOR_OFFSET))(this);
	}

	::System::Void PBKHNHCJMLA(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + ABPMHCFPICM_BLPLFAAHBJC_PBKHNHCJMLA_OFFSET))(this, JFOCNGJBBPF);
	}
};
