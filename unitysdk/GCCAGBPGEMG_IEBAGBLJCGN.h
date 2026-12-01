#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCCAGBPGEMG_JPLIBLPJOHO.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG_GLNDGBKEIOO;
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GCCAGBPGEMG_IEBAGBLJCGN_KKELBHAOGJC_OFFSET UNITYSDK_OFFSET(0x1388B0C0)
#define GCCAGBPGEMG_IEBAGBLJCGN_OEHMPEDAGKA_OFFSET UNITYSDK_OFFSET(0x1388AB80)
#define GCCAGBPGEMG_IEBAGBLJCGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1388AB70)

inline static constexpr unsigned int GCCAGBPGEMG_IEBAGBLJCGN_TypeDefinitionIndex = 81366;

class GCCAGBPGEMG_IEBAGBLJCGN : public ::System::Object
{
public:
	::GCCAGBPGEMG_GLNDGBKEIOO* FKJKLFMLNDC; // 0x10
	::GCCAGBPGEMG_JPLIBLPJOHO JCACBMCIHFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_IEBAGBLJCGN__CTOR_OFFSET))(this);
	}

	::System::Boolean OEHMPEDAGKA(::MoleMole::UIUrbanMapPointWidgetContext* NLIGAOIEMNM, ::GCCAGBPGEMG_JPLIBLPJOHO FKJFAOOCMMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIUrbanMapPointWidgetContext*, ::GCCAGBPGEMG_JPLIBLPJOHO))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_IEBAGBLJCGN_OEHMPEDAGKA_OFFSET))(this, NLIGAOIEMNM, FKJFAOOCMMJ);
	}

	::System::Collections::Generic::IList_1<::System::Object*>* KKELBHAOGJC()
	{
		return ((::System::Collections::Generic::IList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_IEBAGBLJCGN_KKELBHAOGJC_OFFSET))(this);
	}
};
