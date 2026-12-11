#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEWTONSOFT_JSON_JSONNAMETABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14403F10)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int JsonNameTable_TypeDefinitionIndex = 55396;

	class JsonNameTable : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONNAMETABLE__CTOR_OFFSET))(this);
		}
	};
}
