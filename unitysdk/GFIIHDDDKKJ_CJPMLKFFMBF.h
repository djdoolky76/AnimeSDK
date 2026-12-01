#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define GFIIHDDDKKJ_CJPMLKFFMBF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x13CA0670)
#define GFIIHDDDKKJ_CJPMLKFFMBF__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA08B0)

inline static constexpr unsigned int GFIIHDDDKKJ_CJPMLKFFMBF_TypeDefinitionIndex = 77463;

class GFIIHDDDKKJ_CJPMLKFFMBF : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* FKDLAKGFNLB; // 0x10
	::UnityEngine::Transform* KBBEJLIMEHN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ_CJPMLKFFMBF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ_CJPMLKFFMBF_FJGEODACLDF_OFFSET))(this);
	}
};
