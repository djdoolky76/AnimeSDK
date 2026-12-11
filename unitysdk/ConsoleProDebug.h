#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

#define CONSOLEPRODEBUG_CLEAR_OFFSET UNITYSDK_OFFSET(0x84D76F0)
#define CONSOLEPRODEBUG_LOGASTYPE_OFFSET UNITYSDK_OFFSET(0x84D7700)
#define CONSOLEPRODEBUG_LOGTOFILTER_OFFSET UNITYSDK_OFFSET(0x84D7670)
#define CONSOLEPRODEBUG_SEARCH_OFFSET UNITYSDK_OFFSET(0x84D7600)
#define CONSOLEPRODEBUG_WATCH_OFFSET UNITYSDK_OFFSET(0x84D7780)

inline static constexpr unsigned int ConsoleProDebug_TypeDefinitionIndex = 46761;

class ConsoleProDebug : public ::System::Object
{
public:
	static ::System::Void Search(::System::String* F0BAC0907EF1A6D9)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CONSOLEPRODEBUG_SEARCH_OFFSET))(F0BAC0907EF1A6D9);
	}

	static ::System::Void LogToFilter(::System::String* B17950AF02750D84, ::System::String* F40E810F6364B772, ::UnityEngine::Object* E9C51481B8F774B5)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CONSOLEPRODEBUG_LOGTOFILTER_OFFSET))(B17950AF02750D84, F40E810F6364B772, E9C51481B8F774B5);
	}

	static ::System::Void Clear()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CONSOLEPRODEBUG_CLEAR_OFFSET))();
	}

	static ::System::Void LogAsType(::System::String* B17950AF02750D84, ::System::String* EA6B219A37FCD456, ::UnityEngine::Object* E9C51481B8F774B5)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CONSOLEPRODEBUG_LOGASTYPE_OFFSET))(B17950AF02750D84, EA6B219A37FCD456, E9C51481B8F774B5);
	}

	static ::System::Void Watch(::System::String* FE3A9E4C0384ADDA, ::System::String* E86CDBCCF599A96F)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CONSOLEPRODEBUG_WATCH_OFFSET))(FE3A9E4C0384ADDA, E86CDBCCF599A96F);
	}
};
