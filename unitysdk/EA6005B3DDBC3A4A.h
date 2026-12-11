#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Friendship { class FriendlyActTriggerObserver; }

#define EA6005B3DDBC3A4A_B68B3FFBAFC81322_OFFSET UNITYSDK_OFFSET(0xA8E70A0)
#define EA6005B3DDBC3A4A_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA8E6960)
#define EA6005B3DDBC3A4A__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8E6AA0)
#define EA6005B3DDBC3A4A__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E70D0)

inline static constexpr unsigned int EA6005B3DDBC3A4A_TypeDefinitionIndex = 3513;

class EA6005B3DDBC3A4A : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::System::Func_1<::miHoYo::HYG::Friendship::FriendlyActTriggerObserver*>*>** StaticGet_B38CCE34A61D5696()
	{
		return (::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::System::Func_1<::miHoYo::HYG::Friendship::FriendlyActTriggerObserver*>*>**)Il2CppClass::FromTypeDefinitionIndex(EA6005B3DDBC3A4A_TypeDefinitionIndex)->GetStaticField(0xAB00, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA6005B3DDBC3A4A__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA6005B3DDBC3A4A__CTOR_OFFSET))(this);
	}

	static ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver* E84542482F940AEF(::HYGProtoTool::FriendlyActTriggerType F140C11C277B0A10)
	{
		return ((::miHoYo::HYG::Friendship::FriendlyActTriggerObserver*(*)(::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + EA6005B3DDBC3A4A_E84542482F940AEF_OFFSET))(F140C11C277B0A10);
	}

	static ::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::System::Func_1<::miHoYo::HYG::Friendship::FriendlyActTriggerObserver*>*>* B68B3FFBAFC81322()
	{
		return ((::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::System::Func_1<::miHoYo::HYG::Friendship::FriendlyActTriggerObserver*>*>*(*)())((::PBYTE)hIl2Cpp + EA6005B3DDBC3A4A_B68B3FFBAFC81322_OFFSET))();
	}
};
