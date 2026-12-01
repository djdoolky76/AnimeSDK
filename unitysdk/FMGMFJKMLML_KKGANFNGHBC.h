#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define FMGMFJKMLML_KKGANFNGHBC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17EDDE60)
#define FMGMFJKMLML_KKGANFNGHBC__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDDFB0)

inline static constexpr unsigned int FMGMFJKMLML_KKGANFNGHBC_TypeDefinitionIndex = 85741;

class FMGMFJKMLML_KKGANFNGHBC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KNKDNJJFMGB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGMFJKMLML_KKGANFNGHBC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGMFJKMLML_KKGANFNGHBC_FJGEODACLDF_OFFSET))(this);
	}
};
