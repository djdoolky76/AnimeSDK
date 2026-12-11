#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveOneFrameMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"

#define E1FF676611F8065E_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0xB20F820)
#define E1FF676611F8065E_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xB20F900)
#define E1FF676611F8065E_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xB20F9D0)
#define E1FF676611F8065E_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xB20F600)
#define E1FF676611F8065E_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xB20F8F0)
#define E1FF676611F8065E_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xB20F710)
#define E1FF676611F8065E_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0xB20F730)
#define E1FF676611F8065E_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xB20F830)
#define E1FF676611F8065E_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xB20F560)
#define E1FF676611F8065E__CTOR_OFFSET UNITYSDK_OFFSET(0xB20F720)

inline static constexpr unsigned int E1FF676611F8065E_TypeDefinitionIndex = 6698;

class E1FF676611F8065E
{
public:
	// static const ::System::Single A35EACB2539025C8; // 0x0
	::System::Single EA554D9D630D2739; // 0x38
	::miHoYo::HYG::Entities::NewMoveCmdType F6204F1B3178EA46; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1FF676611F8065E__CTOR_OFFSET))(this);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1FF676611F8065E_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1FF676611F8065E_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1FF676611F8065E_F3850F778D338378_OFFSET))(this);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E1FF676611F8065E_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E1FF676611F8065E_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::MoveOneFrameMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveOneFrameMoveTaskRequest&))((::PBYTE)hIl2Cpp + E1FF676611F8065E_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + E1FF676611F8065E_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + E1FF676611F8065E_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1FF676611F8065E_BA9DB1A789EB049C_OFFSET))(this);
	}
};
