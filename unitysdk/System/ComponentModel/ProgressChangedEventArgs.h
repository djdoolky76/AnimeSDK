#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_PROGRESSCHANGEDEVENTARGS_GET_PROGRESSPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x149F0EE0)
#define SYSTEM_COMPONENTMODEL_PROGRESSCHANGEDEVENTARGS_GET_USERSTATE_OFFSET UNITYSDK_OFFSET(0x149F0F30)
#define SYSTEM_COMPONENTMODEL_PROGRESSCHANGEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x149F0EF0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ProgressChangedEventArgs_TypeDefinitionIndex = 49826;

	class ProgressChangedEventArgs : public ::System::EventArgs
	{
	public:
		::System::Object* userState; // 0x10
		::System::Int32 progressPercentage; // 0x18

		::System::Void _ctor(::System::Int32 F9FB286C6F141B3F, ::System::Object* F118008B13C0A6D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROGRESSCHANGEDEVENTARGS__CTOR_OFFSET))(this, F9FB286C6F141B3F, F118008B13C0A6D1);
		}

		::System::Int32 get_ProgressPercentage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROGRESSCHANGEDEVENTARGS_GET_PROGRESSPERCENTAGE_OFFSET))(this);
		}

		::System::Object* get_UserState()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROGRESSCHANGEDEVENTARGS_GET_USERSTATE_OFFSET))(this);
		}
	};
}
