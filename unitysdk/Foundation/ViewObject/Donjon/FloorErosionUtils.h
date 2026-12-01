#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ELLJKMABKOA;
class KDCGOKLNPED_PJIAADBFLJH;

#define FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONUTILS_GETEROSIONTEMPLATEBYDONJONDATA_OFFSET UNITYSDK_OFFSET(0x13BE7E70)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int FloorErosionUtils_TypeDefinitionIndex = 92525;

	class FloorErosionUtils : public ::System::Object
	{
	public:
		static ::ELLJKMABKOA* GetErosionTemplateByDonjonData(::KDCGOKLNPED_PJIAADBFLJH* donjonData)
		{
			return ((::ELLJKMABKOA*(*)(::KDCGOKLNPED_PJIAADBFLJH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONUTILS_GETEROSIONTEMPLATEBYDONJONDATA_OFFSET))(donjonData);
		}
	};
}
