#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOKPHGFJEJM.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

class CNHFCDBGCON;
class MMBBJPKNCOJ;
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKLIMEKJOBP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1AFCC550)
#define LKLIMEKJOBP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1AFCC500)
#define LKLIMEKJOBP_FKEAKPNCFEN_OFFSET UNITYSDK_OFFSET(0x1AFCC710)
#define LKLIMEKJOBP_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1AFCC4B0)
#define LKLIMEKJOBP_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x1AFCC5B0)
#define LKLIMEKJOBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCC5A0)

inline static constexpr unsigned int LKLIMEKJOBP_TypeDefinitionIndex = 53587;

class LKLIMEKJOBP : public ::System::Object
{
public:
	::CNHFCDBGCON* IGPFDOGBKKP; // 0x10
	::MOKPHGFJEJM AFOFPABIDKL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLIMEKJOBP__CTOR_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + LKLIMEKJOBP_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLIMEKJOBP_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + LKLIMEKJOBP_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + LKLIMEKJOBP_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	static ::System::Collections::Generic::List_1<::LKLIMEKJOBP*>* FKEAKPNCFEN()
	{
		return ((::System::Collections::Generic::List_1<::LKLIMEKJOBP*>*(*)())((::PBYTE)hIl2Cpp + LKLIMEKJOBP_FKEAKPNCFEN_OFFSET))();
	}
};
