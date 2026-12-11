#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"

#define BD9129D1584B2884_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xD1602E0)
#define BD9129D1584B2884_BD924BBCA41B397A_OFFSET UNITYSDK_OFFSET(0xD1604C0)
#define BD9129D1584B2884_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xD1602D0)
#define BD9129D1584B2884_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xD160550)
#define BD9129D1584B2884__CTOR_OFFSET UNITYSDK_OFFSET(0xD1602C0)

inline static constexpr unsigned int BD9129D1584B2884_TypeDefinitionIndex = 17456;

class BD9129D1584B2884 : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9129D1584B2884__CTOR_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9129D1584B2884_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9129D1584B2884_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void BD924BBCA41B397A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9129D1584B2884_BD924BBCA41B397A_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9129D1584B2884_F50EDD9632C8A4FA_OFFSET))(this);
	}
};
