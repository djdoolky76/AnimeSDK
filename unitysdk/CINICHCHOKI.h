#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINICHCHOKI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x12976D60)
#define CINICHCHOKI_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x12976F00)
#define CINICHCHOKI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x12976990)
#define CINICHCHOKI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x12976F90)
#define CINICHCHOKI__CTOR_OFFSET UNITYSDK_OFFSET(0x129768D0)

inline static constexpr unsigned int CINICHCHOKI_TypeDefinitionIndex = 50309;

class CINICHCHOKI
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NOCMKMFDOAG; // 0x30
	::MoleMole::UIGeneralNewsBubbleWidgetController* JFDDFHLOOEC; // 0x38
	::System::Single JCNPBHNNIJB; // 0x40

	::System::Void _ctor(::KOGFHPBHJLL* BJLGLICNOEO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + CINICHCHOKI__CTOR_OFFSET))(this, BJLGLICNOEO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + CINICHCHOKI_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void APNOPDLLKKA(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + CINICHCHOKI_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + CINICHCHOKI_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + CINICHCHOKI_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
