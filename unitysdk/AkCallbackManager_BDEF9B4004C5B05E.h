#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkCallbackManager_EB225E21DD9ADAF2;

#define AKCALLBACKMANAGER_BDEF9B4004C5B05E_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x6109640)
#define AKCALLBACKMANAGER_BDEF9B4004C5B05E__CTOR_OFFSET UNITYSDK_OFFSET(0x6109710)

inline static constexpr unsigned int AkCallbackManager_BDEF9B4004C5B05E_TypeDefinitionIndex = 55825;

class AkCallbackManager_BDEF9B4004C5B05E : public ::System::Object
{
public:
	::AkCallbackManager_EB225E21DD9ADAF2* A3EC9BE885F56EC8; // 0x10
	::System::Object* AC190702D5D0E0A7; // 0x18
	::System::UInt32 BCCB11EE8DA735AB; // 0x20
	::System::Boolean BBC83BB788EFBD93; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_BDEF9B4004C5B05E__CTOR_OFFSET))(this);
	}

	static ::AkCallbackManager_BDEF9B4004C5B05E* E84542482F940AEF(::AkCallbackManager_EB225E21DD9ADAF2* FB6B733E151DE86D, ::System::Object* B11D234677F55D99, ::System::UInt32& F198430FFF890415)
	{
		return ((::AkCallbackManager_BDEF9B4004C5B05E*(*)(::AkCallbackManager_EB225E21DD9ADAF2*, ::System::Object*, ::System::UInt32&))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_BDEF9B4004C5B05E_E84542482F940AEF_OFFSET))(FB6B733E151DE86D, B11D234677F55D99, F198430FFF890415);
	}
};
