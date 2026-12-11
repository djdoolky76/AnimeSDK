#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class AtlasPacker_F5F1A53F3F13FD74;

#define ATLASPACKER_BAEAE09F3AE9F26E_A80164B10416BA54_OFFSET UNITYSDK_OFFSET(0xA71F350)
#define ATLASPACKER_BAEAE09F3AE9F26E_AA3ED3C4B5AE2151_OFFSET UNITYSDK_OFFSET(0xA720EB0)
#define ATLASPACKER_BAEAE09F3AE9F26E_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xA71F230)
#define ATLASPACKER_BAEAE09F3AE9F26E__CTOR_OFFSET UNITYSDK_OFFSET(0xA71F4D0)

inline static constexpr unsigned int AtlasPacker_BAEAE09F3AE9F26E_TypeDefinitionIndex = 25881;

class AtlasPacker_BAEAE09F3AE9F26E : public ::System::Object
{
public:
	::AtlasPacker_BAEAE09F3AE9F26E* EF161BAA3C9EB0E2; // 0x10
	::AtlasPacker_F5F1A53F3F13FD74* A9E574DE306DF6B5; // 0x18
	::UnityEngine::RectInt E3CEAAB3E87EAB66; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATLASPACKER_BAEAE09F3AE9F26E__CTOR_OFFSET))(this);
	}

	::System::Boolean AA3ED3C4B5AE2151()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ATLASPACKER_BAEAE09F3AE9F26E_AA3ED3C4B5AE2151_OFFSET))(this);
	}

	::System::Boolean A80164B10416BA54(::UnityEngine::RectInt F382ADC6F1C572D8, ::UnityEngine::RectInt& BE5CF0C79E86B7E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectInt, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + ATLASPACKER_BAEAE09F3AE9F26E_A80164B10416BA54_OFFSET))(this, F382ADC6F1C572D8, BE5CF0C79E86B7E6);
	}

	::System::Boolean FC786C1502893C33(::UnityEngine::Vector2Int F9EF1CDB5AE4F0DF, ::UnityEngine::Vector2Int& BE5CF0C79E86B7E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + ATLASPACKER_BAEAE09F3AE9F26E_FC786C1502893C33_OFFSET))(this, F9EF1CDB5AE4F0DF, BE5CF0C79E86B7E6);
	}
};
