#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define DCDLHDEHGPB_FINJGFKENLB_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1764A7C0)
#define DCDLHDEHGPB_FINJGFKENLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1764A910)

inline static constexpr unsigned int DCDLHDEHGPB_FINJGFKENLB_TypeDefinitionIndex = 51493;

class DCDLHDEHGPB_FINJGFKENLB : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* JPMJPBGCKEE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDLHDEHGPB_FINJGFKENLB__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDLHDEHGPB_FINJGFKENLB_FJGEODACLDF_OFFSET))(this);
	}
};
