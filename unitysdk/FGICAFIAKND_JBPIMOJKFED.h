#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class EEPHOFKFGMN;
class FGICAFIAKND_ODIKGDHPHHJ;
class NNCMBNONPEK;
class OGINGNBBIHJ;
namespace System { template <typename T> class Func_1; }

#define FGICAFIAKND_JBPIMOJKFED_BGCPJLEGPPP_OFFSET UNITYSDK_OFFSET(0x16CAF1B0)
#define FGICAFIAKND_JBPIMOJKFED_EIEICAGOLKP_OFFSET UNITYSDK_OFFSET(0x16CAFF90)
#define FGICAFIAKND_JBPIMOJKFED_HAHHGGFLECC_OFFSET UNITYSDK_OFFSET(0x16CAFD90)
#define FGICAFIAKND_JBPIMOJKFED__CTOR_OFFSET UNITYSDK_OFFSET(0x16CAED30)

inline static constexpr unsigned int FGICAFIAKND_JBPIMOJKFED_TypeDefinitionIndex = 69897;

class FGICAFIAKND_JBPIMOJKFED : public ::System::Object
{
public:
	::NNCMBNONPEK* HJABJFNNDFL; // 0x10
	::EEPHOFKFGMN* DDKMIJEBHCG; // 0x18
	::OGINGNBBIHJ* LFHJOJHLNCF; // 0x20
	::MoleMole::EntityHandle GKLLGGAELNG; // 0x28
	::FGICAFIAKND_ODIKGDHPHHJ* JDBBDICDBAD; // 0x38
	::System::Func_1<::System::Boolean>* GDOGEABLGGD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGICAFIAKND_JBPIMOJKFED__CTOR_OFFSET))(this);
	}

	::System::Boolean BGCPJLEGPPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGICAFIAKND_JBPIMOJKFED_BGCPJLEGPPP_OFFSET))(this);
	}

	::System::Void HAHHGGFLECC(::System::Int32 KFIEEOAGFOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGICAFIAKND_JBPIMOJKFED_HAHHGGFLECC_OFFSET))(this, KFIEEOAGFOJ);
	}

	::System::Boolean EIEICAGOLKP(::System::Int32 KFIEEOAGFOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGICAFIAKND_JBPIMOJKFED_EIEICAGOLKP_OFFSET))(this, KFIEEOAGFOJ);
	}
};
