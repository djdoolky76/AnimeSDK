#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define MIHOYO_HYG_FB_HASHTABLE_RESIZEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x71CFCF0)

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable_ResizeException_TypeDefinitionIndex = 36410;

	class HashTable_ResizeException : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FB_HASHTABLE_RESIZEEXCEPTION__CTOR_OFFSET))(this);
		}
	};
}
