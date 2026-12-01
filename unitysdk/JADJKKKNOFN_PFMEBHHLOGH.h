#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JADJKKKNOFN_PFMEBHHLOGH_OMECEMAFAGK.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define JADJKKKNOFN_PFMEBHHLOGH_DAOALPLDIDF_OFFSET UNITYSDK_OFFSET(0x82E830)
#define JADJKKKNOFN_PFMEBHHLOGH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x82E880)

inline static constexpr unsigned int JADJKKKNOFN_PFMEBHHLOGH_TypeDefinitionIndex = 57824;

struct alignas(8) JADJKKKNOFN_PFMEBHHLOGH
{
	::JADJKKKNOFN_PFMEBHHLOGH_OMECEMAFAGK EGEEIBJGKMF; // 0x10
	::UnityEngine::Vector3 JPBIICNAKPI; // 0x14
	::System::ValueTuple_2<::System::Single, ::System::Single> FOOIMIBNMBB; // 0x20
	::System::Single HOONAOHHNCJ; // 0x28
	::UnityEngine::Vector3 GFDPBGINEPF; // 0x2C
	::UnityEngine::Transform* PINGAOHNMJN; // 0x38

	::System::Boolean DAOALPLDIDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JADJKKKNOFN_PFMEBHHLOGH_DAOALPLDIDF_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JADJKKKNOFN_PFMEBHHLOGH_OCBKAGJIFII_OFFSET))(this);
	}
};
