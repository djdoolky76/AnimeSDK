#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMJAOMLNHOJ;
namespace MoleMole { class UICinemaPlayPageController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFPMIPGHHNL_JEEDEIPNFOO_OFFSET UNITYSDK_OFFSET(0x1B841510)
#define KFPMIPGHHNL_JFFKMHHCKMI_OFFSET UNITYSDK_OFFSET(0x1B8414B0)
#define KFPMIPGHHNL_NOKAMBKOBDK_OFFSET UNITYSDK_OFFSET(0x1B841560)
#define KFPMIPGHHNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B841450)

inline static constexpr unsigned int KFPMIPGHHNL_TypeDefinitionIndex = 61491;

class KFPMIPGHHNL : public ::System::Object
{
public:
	::System::Action* EKEPOELKDAJ; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* PPGGGKDOLAE; // 0x18
	::GMJAOMLNHOJ* IEIGBANBLDL; // 0x20
	::System::Action* BEEKDOGIFED; // 0x28
	::MoleMole::UICinemaPlayPageController* OEPBBMHODKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPMIPGHHNL__CTOR_OFFSET))(this);
	}

	::System::Void JFFKMHHCKMI(::System::Int32 AKFKIICHCBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFPMIPGHHNL_JFFKMHHCKMI_OFFSET))(this, AKFKIICHCBP);
	}

	::System::Void JEEDEIPNFOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPMIPGHHNL_JEEDEIPNFOO_OFFSET))(this);
	}

	::System::Void NOKAMBKOBDK(::System::Action* JOEDCBBBAEJ, ::System::Action* ANBLHELNLFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + KFPMIPGHHNL_NOKAMBKOBDK_OFFSET))(this, JOEDCBBBAEJ, ANBLHELNLFD);
	}
};
