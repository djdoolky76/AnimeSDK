#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_BYTELIBRARY_MAKELITERAL_OFFSET UNITYSDK_OFFSET(0xB12E3D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ByteLibrary_TypeDefinitionIndex = 6432;

	class ByteLibrary : public ::System::Object
	{
	public:
		static ::System::Byte MakeLiteral(::System::Byte E195662459BB85EA)
		{
			return ((::System::Byte(*)(::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BYTELIBRARY_MAKELITERAL_OFFSET))(E195662459BB85EA);
		}
	};
}
