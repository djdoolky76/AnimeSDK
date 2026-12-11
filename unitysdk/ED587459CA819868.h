#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"

namespace System { class Object; }

#define ED587459CA819868_BA25D07D7EE8D388_OFFSET UNITYSDK_OFFSET(0xCF6E2C0)
#define ED587459CA819868_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xCF6E760)
#define ED587459CA819868_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xCF6E750)
#define ED587459CA819868_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xCF6E630)
#define ED587459CA819868__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6E620)

inline static constexpr unsigned int ED587459CA819868_TypeDefinitionIndex = 16954;

class ED587459CA819868 : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED587459CA819868__CTOR_OFFSET))(this);
	}

	::System::Void BA25D07D7EE8D388(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ED587459CA819868_BA25D07D7EE8D388_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED587459CA819868_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + ED587459CA819868_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED587459CA819868_BA65B1D1D8B7F13C_OFFSET))(this);
	}
};
