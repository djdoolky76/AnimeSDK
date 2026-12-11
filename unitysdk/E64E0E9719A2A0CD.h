#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"

namespace UnityEngine { class Texture2D; }

#define E64E0E9719A2A0CD_B4771393A5CABDB7_OFFSET UNITYSDK_OFFSET(0xAE16A40)
#define E64E0E9719A2A0CD_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xAE16910)
#define E64E0E9719A2A0CD_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xAE16A30)
#define E64E0E9719A2A0CD_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xAE16B80)
#define E64E0E9719A2A0CD__CTOR_OFFSET UNITYSDK_OFFSET(0xAE16CA0)

inline static constexpr unsigned int E64E0E9719A2A0CD_TypeDefinitionIndex = 5337;

class E64E0E9719A2A0CD : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Boolean F5C1C1E3E985803A; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64E0E9719A2A0CD__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64E0E9719A2A0CD_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + E64E0E9719A2A0CD_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void B4771393A5CABDB7(::UnityEngine::Texture2D* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + E64E0E9719A2A0CD_B4771393A5CABDB7_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64E0E9719A2A0CD_F50EDD9632C8A4FA_OFFSET))(this);
	}
};
