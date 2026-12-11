#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData_LiteTranslationBatchResult;
namespace System { template <typename T> class Action_1; }

#define CHATDATA_F7F5AA98F728D8BB_BD5702F2131881B5_OFFSET UNITYSDK_OFFSET(0xA187790)
#define CHATDATA_F7F5AA98F728D8BB__CTOR_OFFSET UNITYSDK_OFFSET(0xA1862D0)

inline static constexpr unsigned int ChatData_F7F5AA98F728D8BB_TypeDefinitionIndex = 24004;

class ChatData_F7F5AA98F728D8BB : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_F7F5AA98F728D8BB__CTOR_OFFSET))(this);
	}

	::System::Void BD5702F2131881B5(::ChatData_LiteTranslationBatchResult* A645D600EC35B1B2)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData_LiteTranslationBatchResult*))((::PBYTE)hIl2Cpp + CHATDATA_F7F5AA98F728D8BB_BD5702F2131881B5_OFFSET))(this, A645D600EC35B1B2);
	}
};
