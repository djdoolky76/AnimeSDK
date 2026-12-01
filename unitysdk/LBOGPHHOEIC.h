#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFKGFPEBCHH;
class PDOCKHKBEPO;
namespace System { class Action; }

#define LBOGPHHOEIC_KAGELGJNKCO_OFFSET UNITYSDK_OFFSET(0x17F5E530)
#define LBOGPHHOEIC_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x17F5DF60)
#define LBOGPHHOEIC_LIGDHCHLNIA_OFFSET UNITYSDK_OFFSET(0x17F5E310)
#define LBOGPHHOEIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F5E470)

inline static constexpr unsigned int LBOGPHHOEIC_TypeDefinitionIndex = 63469;

class LBOGPHHOEIC : public ::System::Object
{
public:
	::PDOCKHKBEPO* KODOGHLFFKG; // 0x10
	::System::Boolean LNMPLBJNIJA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOGPHHOEIC__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	::PDOCKHKBEPO* KAGELGJNKCO()
	{
		return ((::PDOCKHKBEPO*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_KAGELGJNKCO_OFFSET))(this);
	}

	::System::Void LIGDHCHLNIA(::JFKGFPEBCHH* ANAFEBODOKA, ::PDOCKHKBEPO* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::JFKGFPEBCHH*, ::PDOCKHKBEPO*))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_LIGDHCHLNIA_OFFSET))(this, ANAFEBODOKA, HFEKEOAHPJP);
	}
};
