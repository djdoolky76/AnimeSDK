#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/FunctionOutput.h"

#define BBDB81C77FD8DCE4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA287510)
#define BBDB81C77FD8DCE4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA287520)
#define BBDB81C77FD8DCE4_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA287460)
#define BBDB81C77FD8DCE4__CTOR_OFFSET UNITYSDK_OFFSET(0xA287500)

inline static constexpr unsigned int BBDB81C77FD8DCE4_TypeDefinitionIndex = 24360;

class BBDB81C77FD8DCE4 : public ::miHoYo::HYG::Scripting::FunctionOutput
{
public:
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDB81C77FD8DCE4__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDB81C77FD8DCE4_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBDB81C77FD8DCE4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDB81C77FD8DCE4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
