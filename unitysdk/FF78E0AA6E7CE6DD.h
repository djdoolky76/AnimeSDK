#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BA2D652929631CE2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E2433A9753D7DC72.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BE76205F3C454A92;

#define FF78E0AA6E7CE6DD_EC3EAEAA52C7D1A8_1_OFFSET UNITYSDK_OFFSET(0xB765490)
#define FF78E0AA6E7CE6DD_EC3EAEAA52C7D1A8_OFFSET UNITYSDK_OFFSET(0xB765310)
#define FF78E0AA6E7CE6DD__CCTOR_OFFSET UNITYSDK_OFFSET(0xB765300)

inline static constexpr unsigned int FF78E0AA6E7CE6DD_TypeDefinitionIndex = 8678;

class FF78E0AA6E7CE6DD : public ::System::Object
{
public:
	static ::BA2D652929631CE2* StaticGet_BFE2DA339F6CC62C()
	{
		return (::BA2D652929631CE2*)Il2CppClass::FromTypeDefinitionIndex(FF78E0AA6E7CE6DD_TypeDefinitionIndex)->GetStaticField(0x7F0C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FF78E0AA6E7CE6DD__CCTOR_OFFSET))();
	}

	static ::System::Boolean EC3EAEAA52C7D1A8(::E2433A9753D7DC72& B3024CD6CFE45067, ::System::Single& A3E33A54D93E6797, ::System::Single& FD358CE667466C93, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::System::Single& E56E838665C0483C)
	{
		return ((::System::Boolean(*)(::E2433A9753D7DC72&, ::System::Single&, ::System::Single&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + FF78E0AA6E7CE6DD_EC3EAEAA52C7D1A8_OFFSET))(B3024CD6CFE45067, A3E33A54D93E6797, FD358CE667466C93, FDA3051A4860F5DD, E56E838665C0483C);
	}

	static ::System::Boolean EC3EAEAA52C7D1A8_1(::BE76205F3C454A92* AA85D5DCF571E94D, ::System::Single& A3E33A54D93E6797, ::System::Single& FD358CE667466C93, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::System::Single& E56E838665C0483C)
	{
		return ((::System::Boolean(*)(::BE76205F3C454A92*, ::System::Single&, ::System::Single&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + FF78E0AA6E7CE6DD_EC3EAEAA52C7D1A8_1_OFFSET))(AA85D5DCF571E94D, A3E33A54D93E6797, FD358CE667466C93, FDA3051A4860F5DD, E56E838665C0483C);
	}
};
