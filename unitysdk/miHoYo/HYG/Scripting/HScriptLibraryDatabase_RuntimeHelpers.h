#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_RUNTIMEHELPERS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88BEAC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptLibraryDatabase_RuntimeHelpers_TypeDefinitionIndex = 19564;

	class HScriptLibraryDatabase_RuntimeHelpers : public ::System::Object
	{
	public:
		static ::System::Int32 GetHashCode(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTLIBRARYDATABASE_RUNTIMEHELPERS_GETHASHCODE_OFFSET))(E6305A864FEE47A4);
		}
	};
}
