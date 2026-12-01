#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define AEDADKFKGHP_GFMCIGLCGNK_HEPKLOCJMNP_OFFSET UNITYSDK_OFFSET(0x1380A470)
#define AEDADKFKGHP_GFMCIGLCGNK_LGDLGLJBJIE_OFFSET UNITYSDK_OFFSET(0x1380A420)
#define AEDADKFKGHP_GFMCIGLCGNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1380A410)

inline static constexpr unsigned int AEDADKFKGHP_GFMCIGLCGNK_TypeDefinitionIndex = 89920;

class AEDADKFKGHP_GFMCIGLCGNK : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* HHKHEEPPMFD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDADKFKGHP_GFMCIGLCGNK__CTOR_OFFSET))(this);
	}

	::System::Void LGDLGLJBJIE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AEDADKFKGHP_GFMCIGLCGNK_LGDLGLJBJIE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HEPKLOCJMNP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AEDADKFKGHP_GFMCIGLCGNK_HEPKLOCJMNP_OFFSET))(this, OOFOCBNMLHG);
	}
};
