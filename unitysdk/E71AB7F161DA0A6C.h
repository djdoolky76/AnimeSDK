#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define E71AB7F161DA0A6C_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xD2FBBD0)
#define E71AB7F161DA0A6C__CTOR_OFFSET UNITYSDK_OFFSET(0xD2FBB50)

inline static constexpr unsigned int E71AB7F161DA0A6C_TypeDefinitionIndex = 18016;

class E71AB7F161DA0A6C : public ::miHoYo::HYG::Performance::PerformActionBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E71AB7F161DA0A6C__CTOR_OFFSET))(this);
	}

	::System::Void FB69388605927650(::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + E71AB7F161DA0A6C_FB69388605927650_OFFSET))(this, B3D271288425E9AB);
	}
};
