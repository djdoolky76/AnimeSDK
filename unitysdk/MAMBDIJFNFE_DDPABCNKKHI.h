#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MAMBDIJFNFE_DDPABCNKKHI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15A5BD30)
#define MAMBDIJFNFE_DDPABCNKKHI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15A5BE00)
#define MAMBDIJFNFE_DDPABCNKKHI_INVOKE_OFFSET UNITYSDK_OFFSET(0x15A5B9C0)
#define MAMBDIJFNFE_DDPABCNKKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5B9B0)

inline static constexpr unsigned int MAMBDIJFNFE_DDPABCNKKHI_TypeDefinitionIndex = 66689;

class MAMBDIJFNFE_DDPABCNKKHI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_DDPABCNKKHI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::UInt32 HJCGMCBJIIM, ::System::Int32 LGKDABNIGNK, ::MoleMole::Config::MonsterStrengthType EDLHIBBHHIK, ::System::Boolean NDFECEHDBPI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::MoleMole::Config::MonsterStrengthType, ::System::Boolean))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_DDPABCNKKHI_INVOKE_OFFSET))(this, HJCGMCBJIIM, LGKDABNIGNK, EDLHIBBHHIK, NDFECEHDBPI);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 HJCGMCBJIIM, ::System::Int32 LGKDABNIGNK, ::MoleMole::Config::MonsterStrengthType EDLHIBBHHIK, ::System::Boolean NDFECEHDBPI, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::Int32, ::MoleMole::Config::MonsterStrengthType, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_DDPABCNKKHI_BEGININVOKE_OFFSET))(this, HJCGMCBJIIM, LGKDABNIGNK, EDLHIBBHHIK, NDFECEHDBPI, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MAMBDIJFNFE_DDPABCNKKHI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
