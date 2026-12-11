#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F49295175C8BF784;
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define F49295175C8BF784_FCE79ECCC70943FA_AABEE800C665F11D_OFFSET UNITYSDK_OFFSET(0x8C9F700)
#define F49295175C8BF784_FCE79ECCC70943FA__CTOR_OFFSET UNITYSDK_OFFSET(0x8C9F150)

inline static constexpr unsigned int F49295175C8BF784_FCE79ECCC70943FA_TypeDefinitionIndex = 20886;

class F49295175C8BF784_FCE79ECCC70943FA : public ::System::Object
{
public:
	::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* BBC8FC5B6B92A012; // 0x10
	::F49295175C8BF784* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49295175C8BF784_FCE79ECCC70943FA__CTOR_OFFSET))(this);
	}

	::System::Void AABEE800C665F11D(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F49295175C8BF784_FCE79ECCC70943FA_AABEE800C665F11D_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}
};
