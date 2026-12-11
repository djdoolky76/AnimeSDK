#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define MIHOYO_HYG_OBSERVABLE_OBSSCHEMAEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC6F90)

namespace miHoYo::HYG::Observable
{
	inline static constexpr unsigned int ObsSchemaException_TypeDefinitionIndex = 60799;

	class ObsSchemaException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSERVABLE_OBSSCHEMAEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
