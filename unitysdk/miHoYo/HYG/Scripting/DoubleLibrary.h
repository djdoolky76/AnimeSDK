#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_DOUBLELIBRARY_MAKELITERAL_OFFSET UNITYSDK_OFFSET(0xB9C4C00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int DoubleLibrary_TypeDefinitionIndex = 1063;

	class DoubleLibrary : public ::System::Object
	{
	public:
		static ::System::Double MakeLiteral(::System::Double E195662459BB85EA)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DOUBLELIBRARY_MAKELITERAL_OFFSET))(E195662459BB85EA);
		}
	};
}
