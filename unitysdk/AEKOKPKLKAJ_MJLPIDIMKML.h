#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class OFGJGMMMEKH_2;

#define AEKOKPKLKAJ_MJLPIDIMKML_BDJAELOPEBA_OFFSET UNITYSDK_OFFSET(0x1577DD20)
#define AEKOKPKLKAJ_MJLPIDIMKML_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1577DDD0)
#define AEKOKPKLKAJ_MJLPIDIMKML_IIHHJNEPJJG_OFFSET UNITYSDK_OFFSET(0x1577DAE0)
#define AEKOKPKLKAJ_MJLPIDIMKML__CTOR_OFFSET UNITYSDK_OFFSET(0x1577DA30)

inline static constexpr unsigned int AEKOKPKLKAJ_MJLPIDIMKML_TypeDefinitionIndex = 93937;

class AEKOKPKLKAJ_MJLPIDIMKML : public ::System::Object
{
public:
	::OFGJGMMMEKH_2<::System::Type*, ::MoleMole::UIBaseController*>* MOGCCEDAILM; // 0x10
	::GILMMOMHFOJ IMCGCJCMEPO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MJLPIDIMKML__CTOR_OFFSET))(this);
	}

	::System::Void IIHHJNEPJJG(::System::Collections::Generic::List_1<::MoleMole::UIBaseController*>* AMJPJBHKHBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UIBaseController*>*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MJLPIDIMKML_IIHHJNEPJJG_OFFSET))(this, AMJPJBHKHBL);
	}

	::System::Void BDJAELOPEBA(::MoleMole::UIBaseController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MJLPIDIMKML_BDJAELOPEBA_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MJLPIDIMKML_CIMGJNBCKKP_OFFSET))(this);
	}
};
