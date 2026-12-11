#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/BGMLayer.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define B29C92222E41FCFD_E4563DB5F291FA99__CTOR_OFFSET UNITYSDK_OFFSET(0xBD31260)

inline static constexpr unsigned int B29C92222E41FCFD_E4563DB5F291FA99_TypeDefinitionIndex = 10581;

class B29C92222E41FCFD_E4563DB5F291FA99 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EEB4B15306C81760; // 0x10
	::miHoYo::HYG::Audio::BGMLayer F23B65F6C0E69AEF; // 0x18
	::System::UInt32 F4B6F80C5BA7AE4C; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B29C92222E41FCFD_E4563DB5F291FA99__CTOR_OFFSET))(this);
	}
};
